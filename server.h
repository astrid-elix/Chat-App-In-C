
#ifndef SERVER_H
#define SERVER_H

#include<stdio.h>
#include<unistd.h>
#include<sys/socket.h>
#include <pthread.h>
#endif


#define MaxUsers 5

extern int  server_Socket;
typedef struct users_client{

    int socket;
    char UserName[100];   
    pthread_t recive_thread;
}users_client;

extern users_client user_client_info[5];

extern int total_users;



int main(void);