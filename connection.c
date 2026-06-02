#include "connection.h"



int port = 8040;

char *server_ip_addresss = "127.0.0.1";
struct sockaddr_in server_address;
int server_address_len = sizeof(server_address);




int socket_Creation_sockaddr_in(int *socket_)
{

    *socket_ = socket(AF_INET, SOCK_STREAM, 0);

    if (*socket_ == -1)
    {
        perror("socket:");
        return -1; // return -1 for not success socket creation
    }

    server_address.sin_family = AF_INET;
    server_address.sin_port = htons(port);
    server_address.sin_addr.s_addr = inet_addr(server_ip_addresss);

    return 0; // return zero for sucess
}

int server_side_bind_listen(int server_Socket)
{

    int checkBind = bind(server_Socket, (struct sockaddr *)&server_address, server_address_len);
    if (checkBind == -1)
    {
        perror("Bind issue : ");
        return -1;
    }
    printf("< Bind successfull >\n");

    int checkListen = listen(server_Socket, 5);
    if (checkListen < 0)
    {
        perror("Listen error :");
        return -1;
    }

    printf("< Listen successfull >\n");
}

