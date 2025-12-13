#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <stdint.h>
#include <pthread.h>
#define PORT 9999
#define MAX_CLIENTS 10
#define BUFFER_SIZE 1024
uint32_t crc32(const uint8_t *data, size_t length);
void *handle_client(void *arg) {
int client_socket = *(int *)arg;
char buffer[BUFFER_SIZE];
uint32_t received_crc, calculated_crc;
int bytes_read;
while ((bytes_read = recv(client_socket, buffer, sizeof(buffer),
0)) > 0) {
buffer[bytes_read] = '\0';
// Receive CRC
recv(client_socket, &received_crc, sizeof(received_crc));
// Calculate CRC for the received message
calculated_crc = crc32((const uint8_t *)buffer, bytes_read);
// Check CRC
if (calculated_crc == received_crc) {
printf("Client: %s (CRC valid)\n", buffer);
} else {
printf("Client: %s (CRC invalid)\n", buffer);
}
}
close(client_socket);
return NULL;
}
int main() {
int server_socket, client_socket;
struct sockaddr_in server_addr, client_addr;
socklen_t addr_len = sizeof(client_addr);
pthread_t tid;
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
pthread_create(&tid, NULL, handle_client, (void
*)&client_socket);
}
close(server_socket);
return 0;
}