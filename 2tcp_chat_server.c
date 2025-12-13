#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <pthread.h>
#define PORT 9999
#define MAX_CLIENTS 10
#define BUFFER_SIZE 1024
int client_sockets[MAX_CLIENTS];
pthread_mutex_t clients_mutex = PTHREAD_MUTEX_INITIALIZER;
// Function to handle client connections
void *handle_client(void *arg) {
int client_socket = *(int *)arg;
char buffer[BUFFER_SIZE];
int bytes_read;
while ((bytes_read = recv(client_socket, buffer, sizeof(buffer),
0)) > 0) {
buffer[bytes_read] = '\0';
printf("Client: %s\n", buffer);
// Broadcast message to other clients
pthread_mutex_lock(&clients_mutex);
for (int i = 0; i < MAX_CLIENTS; i++) {
if (client_sockets[i] != 0 && client_sockets[i] !=
client_socket) {
send(client_sockets[i], buffer, bytes_read, 0);
}
}
pthread_mutex_unlock(&clients_mutex);
}
close(client_socket);
pthread_mutex_lock(&clients_mutex);
for (int i = 0; i < MAX_CLIENTS; i++) {
if (client_sockets[i] == client_socket) {
client_sockets[i] = 0;
break;
}
}
pthread_mutex_unlock(&clients_mutex);
return NULL;
}
int main() {
int server_socket, client_socket;
struct sockaddr_in server_addr, client_addr;
socklen_t addr_len = sizeof(client_addr);
server_socket = socket(AF_INET, SOCK_STREAM, 0);
if (server_socket < 0) {
perror("Socket creation failed");
exit(EXIT_FAILURE);
}
server_addr.sin_family = AF_INET;
server_addr.sin_addr.s_addr = INADDR_ANY;
server_addr.sin_port = htons(PORT);
if (bind(server_socket, (struct sockaddr *)&server_addr,
sizeof(server_addr)) < 0) {
perror("Bind failed");
close(server_socket);
exit(EXIT_FAILURE);
}
listen(server_socket, MAX_CLIENTS);
printf("Server listening on port %d\n", PORT);
while (1) {
client_socket = accept(server_socket, (struct sockaddr
*)&client_addr, &addr_len);
if (client_socket < 0) {
perror("Accept failed");
continue;
}
pthread_mutex_lock(&clients_mutex);
for (int i = 0; i < MAX_CLIENTS; i++) {
if (client_sockets[i] == 0) {
client_sockets[i] = client_socket;
pthread_t tid;
pthread_create(&tid, NULL, handle_client, (void
*)&client_sockets[i]);
break;
}
}
pthread_mutex_unlock(&clients_mutex);
}
close(server_socket);
return 0;
}
