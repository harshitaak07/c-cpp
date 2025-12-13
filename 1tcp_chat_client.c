#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <pthread.h>
#define PORT 9999
#define BUFFER_SIZE 1024
void *listen_for_messages(void *arg) {
int client_socket = *(int *)arg;
char buffer[BUFFER_SIZE];
while (1) {
int bytes_read = recv(client_socket, buffer, sizeof(buffer)
1, 0);
}
if (bytes_read <= 0) {
printf("Server disconnected\n");
break;
}
buffer[bytes_read] = '\0';
printf("Received: %s\n", buffer);
return NULL;
}
int main() {
int client_socket;
struct sockaddr_in server_addr;
client_socket = socket(AF_INET, SOCK_STREAM, 0);
if (client_socket < 0) {
perror("Socket creation failed");
exit(EXIT_FAILURE);
}
server_addr.sin_family = AF_INET;
server_addr.sin_port = htons(PORT);
inet_pton(AF_INET, "127.0.0.1", &server_addr.sin_addr);
if (connect(client_socket, (struct sockaddr *)&server_addr,
sizeof(server_addr)) < 0) {
perror("Connection failed");
close(client_socket);
exit(EXIT_FAILURE);
}
pthread_t tid;
pthread_create(&tid, NULL, listen_for_messages, (void
*)&client_socket);
char message[BUFFER_SIZE];
while (1) {
printf("Enter message (type 'exit' to quit): ");
fgets(message, sizeof(message), stdin);
message[strcspn(message, "\n")] = 0; // Remove newline
character
if (strcmp(message, "exit") == 0) {
break;
}
send(client_socket, message, strlen(message), 0);
}
close(client_socket);
return 0;
}