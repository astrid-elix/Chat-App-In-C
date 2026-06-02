#include "sendRecive.h"
#include "connection.h"
#include "server.h"
void send_Data(int socket_)
{
    char buff[1200];

     for (int i = 0; strcmp("#quit#\n", buff) != 0; i++)
    {

        buff[0] = '\0';
       
        fgets(buff, sizeof(buff), stdin);
        write(socket_, buff, sizeof(buff));
    }

}


void *recive_Data(void * socket_)
{
    char buff[1200];
    int socket=*(int *)socket_;
     for (int i = 0; strcmp("#quit#\n", buff) != 0; i++)
  {

    buff[0] = '\0';

    read(socket, buff, sizeof(buff));
    printf("%s", buff);
  }
close(socket);
}


void *accept_recive_Main_users_Data(void *){

    for (int i = 0; total_users<MaxUsers; i++)
    {
          if (total_users<MaxUsers)
    {
        
  int client_accepted_socket = accept(server_Socket,(struct sockaddr *)&server_address,&server_address_len);
        user_client_info[total_users].socket=client_accepted_socket;     

          printf("< Client connected to the Server >\n");

  char buff[1200] = "< welcome to the server >\n";
  write(client_accepted_socket, buff, sizeof(buff));

        pthread_create(&user_client_info[total_users].recive_thread,NULL,recive_Data,(void *)&user_client_info[total_users].socket);
        pthread_detach(user_client_info[total_users].recive_thread);
        
    }
    
    }
    
  
}




