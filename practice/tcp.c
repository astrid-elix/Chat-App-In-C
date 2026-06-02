#include<stdio.h>
#include<stdlib.h>
#include<sys/socket.h>
#include<sys/types.h>
#include<netinet/in.h>

int main()
{

    int sockFD=socket(AF_INET,SOCK_STREAM,0);

    char *add="";
    int port=8500;
    struct sockaddr_in server;

    server.sin_family=AF_INET;
    server.sin_port=htons(port);
    server.sin_addr.s_addr=INADDR_ANY;
    
    
    int co =connect(sockFD,(struct sockaddr*)&server,sizeof(server));

    if (co==-1)
    {
        printf("connection error");
    }
    
    char *buf;
recv(sockFD,buf,1000,0);

printf("%s",buf);

close(sockFD);

    return 0;
}