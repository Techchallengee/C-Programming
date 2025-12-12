// client.c - Windows Socket Version
#include <stdio.h>
#include <winsock2.h>
#include <ws2tcpip.h>

#pragma comment(lib, "ws2_32.lib")

int main() {
    WSADATA wsa;
    SOCKET clientSocket;
    struct sockaddr_in server;
    char buffer[1024];

    // Initialize Winsock
    WSAStartup(MAKEWORD(2,2), &wsa);

    // Create socket
    clientSocket = socket(AF_INET, SOCK_STREAM, 0);

    // Server info
    server.sin_family = AF_INET;
    server.sin_port = htons(8080);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");

    // Connect
    connect(clientSocket, (struct sockaddr*)&server, sizeof(server));
    printf("Connected to server!\n");

    while (1) {
        // Client message
        printf("You: ");
        fgets(buffer, sizeof(buffer), stdin);
        send(clientSocket, buffer, strlen(buffer), 0);

        // Receive
        recv(clientSocket, buffer, sizeof(buffer), 0);
        printf("Server: %s", buffer);
    }

    closesocket(clientSocket);
    WSACleanup();
    return 0;
}
