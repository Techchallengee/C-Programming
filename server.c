// server.c - Windows Socket Version
#include <stdio.h>
#include <winsock2.h>
#include <ws2tcpip.h>

#pragma comment(lib, "ws2_32.lib")

int main() {
    WSADATA wsa;
    SOCKET serverSocket, clientSocket;
    struct sockaddr_in server, client;
    int clientLen = sizeof(client);
    char buffer[1024];

    // Initialize Winsock
    WSAStartup(MAKEWORD(2,2), &wsa);

    // Create socket
    serverSocket = socket(AF_INET, SOCK_STREAM, 0);

    // Server settings
    server.sin_family = AF_INET;
    server.sin_port = htons(8080);
    server.sin_addr.s_addr = INADDR_ANY;

    // Bind
    bind(serverSocket, (struct sockaddr*)&server, sizeof(server));

    // Listen
    listen(serverSocket, 3);
    printf("Server started... Waiting for client...\n");

    // Accept client
    clientSocket = accept(serverSocket, (struct sockaddr*)&client, &clientLen);
    printf("Client connected!\n");

    while (1) {
        // Receive message
        recv(clientSocket, buffer, sizeof(buffer), 0);
        printf("\nClient: %s", buffer);

        // Server message
        printf("You: ");
        fgets(buffer, sizeof(buffer), stdin);
        send(clientSocket, buffer, strlen(buffer), 0);
    }

    closesocket(serverSocket);
    WSACleanup();
    return 0;
}
