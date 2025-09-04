#include <stdio.h>
#include <stdlib.h>

#include <sys/types.h>
#include <sys/socket.h>

#include <netinet/in.h>
#include <unistd.h>

int main() {

	// printf("Hello, World!\n");

	// Creating a socket
	// socket(domain, sock_stream, protocal)
	int network_sock;
	network_sock = socket(AF_INET, SOCK_STREAM, 0);

	// Specify address for sock
	// Specify family of addr
		// port of addr
	struct sockaddr_in server_addr;
	server_addr.sin_family = AF_INET;
	server_addr.sin_port = htons(9067);

	// sin_addr is a struct with data
	server_addr.sin_addr.s_addr = INADDR_ANY;

	// Cast address to struct, pass pointer
	int connection_status = connect(network_sock, (struct sockaddr *) &server_addr, sizeof(server_addr));

	//Check for error with connection
	if (!connection_status) {
		printf("Failed connection to the remote socket.\n\n");
	}

	// Recieve data from server
	char server_response[256];
	recv(network_sock, &server_response, sizeof(server_response), 0);

	// Print out server response
	printf("The server sent data: %s\n", server_response);

	// Close socket
	close(socket);

	return 0;

}
