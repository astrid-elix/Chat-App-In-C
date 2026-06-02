
#ifndef SENDRECIVE_H
#define SENDRECIVE_H



#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include<sys/socket.h>

#endif

void send_Data(int);


void* recive_Data(void *);


void *accept_recive_Main_users_Data(void *);

void *recive_Data_from_mutiple_client(void *);