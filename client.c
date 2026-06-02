#include "connection.h"
#include "sendRecive.h"
int client_Socket;

int main()
{

    int socket_connection = socket_Creation_sockaddr_in(&client_Socket);

    if (socket_connection == 0)
    {
        printf("< Client socket created >\n");
    }

    int connection_sucess = connect(client_Socket, (struct sockaddr *)&server_address, sizeof(server_address));

    if (connection_sucess == -1)
    {
        perror("connection issue :");
        return -2;
    }

    printf("< Connection established to the Server >\n");
  
    char recvbuff[1200];
    read(client_Socket, recvbuff, sizeof(recvbuff));
    printf("%s", recvbuff);
   
    send_Data(client_Socket);

    close(client_Socket);
}