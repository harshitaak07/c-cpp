#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <stdint.h>
#define PORT 9999
#define BUFFER_SIZE 1024
uint32_t crc32(const uint8_t *data, size_t length);
int main() {
int client_socket;
struct sockaddr_in server_addr;
char message[BUFFER_SIZE];
uint32_t crc;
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
while (1) {
printf("Enter message (type 'exit' to quit): ");
fgets(message, sizeof(message), stdin);
message[strcspn(message, "\n")] = 0; // Remove newline
character
if (strcmp(message, "exit") == 0) {
break;
}
crc = crc32((const uint8_t *)message, strlen(message));
send(client_socket, message, strlen(message), 0);
send(client_socket, &crc, sizeof(crc), 0); // Send CRC
}
close(client_socket);
return 0;
}