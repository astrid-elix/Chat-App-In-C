#ifndef CONNECTION_H
#define CONNECTION_H


#include <stdio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>


#endif

extern int port;

extern char *server_ip_addresss ;
extern struct sockaddr_in server_address;
extern int  server_address_len ;

int socket_Creation_sockaddr_in(int *);

int server_side_bind_listen(int );

