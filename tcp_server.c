#include <stdio.h>
#include <stdlib.h>

#include <sys/socket.h>
#include <sys/types.h>

#include <netinet/in.h>
#include <unistd.h>

int main() {

	//printf("Hello, World!\n");

	char server_message[256] = "You have reached the server!";

	// Same as client socket
	int server_sock;
	server_sock = socket(AF_INET, SOCK_STREAM, 0);

	// Define server addr
	struct sockaddr_in server_addr;
	server_addr.sin_family = AF_INET;
	server_addr.sin_port = htons(9067);
	server_addr.sin_addr.s_addr = INADDR_ANY;

	// Bind the socket to specific IP and port
	bind(server_sock, (struct sockaddr*) &server_addr, sizeof(server_addr));

	listen(server_sock, 5);

	// Can change later to find out client connection data
	int client_sock;
	client_sock = accept(server_sock, NULL, NULL);


	// Sending the message...
	send(client_sock, server_message, sizeof(server_message), 0);

	close(server_sock);


	return 0;

}
