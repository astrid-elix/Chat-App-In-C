#include "connection.h"
#include "sendRecive.h"
#include "server.h"

int server_Socket;

users_client  user_client_info[5];
int total_users=0;

int main()
{

  int socket_connection = socket_Creation_sockaddr_in(&server_Socket);

  if (socket_connection == 0)
  {
    printf("< Server socket Created >\n");
  }

  server_side_bind_listen(server_Socket);


pthread_t acceptThread;
pthread_create(&acceptThread,NULL,accept_recive_Main_users_Data,NULL);
pthread_detach(acceptThread);


for (int i = 0; 1; i++)
{
 
}



  
  return 0;
}