#include<stdio.h>
#include<sys/types.h>
#include<sys/socket.h>
#include<netinet/in.h>
#include<arpa/inet.h>
#include<fcntl.h>
#include<string.h>
int main()
{
int sockfd,fd1,length,i;                               //sockfd : server file desc, fd1 : client's file desc
char buf[100],buf1[100];
struct sockaddr_in sa,ca;                              //server address, client address

//Create TCP socket
sockfd=socket(AF_INET,SOCK_STREAM,0);                  //AF_INET : IPV4, SOCK_STREAM : TCP, a file descriptor is returned by socket fn


// Configure Server Address
sa.sin_family=AF_INET;                                 // Set address family to IPv4.
sa.sin_addr.s_addr=inet_addr("127.0.0.1");             // Converts string "127.0.0.1" (localhost) to a 32-bit IP address in network byte order.
sa.sin_port=htons(6034);                               // Converts port number 6034 from host to network byte order using htons().

// Binding the Socket
i=bind(sockfd,(struct sockaddr *)&sa,sizeof(sa));      //Assigns the server’s IP and port to the socket.
printf("test: %d,%d\n",sockfd,i);

listen(sockfd,5);                                      //Ready to accept connections and 5 represents maximum no. of pending connections.

length=sizeof(sa);
fd1=accept(sockfd,(struct sockaddr *)&ca,&length);     // waits for client to connect

int k=recv(fd1,buf,100,0);                             // receives the message from client
buf[k]='\0';
printf("%s\n",buf);

printf("Enter a message\t");
gets(buf1);
send(fd1,buf1,strlen(buf1),0);

close(sockfd);
close(fd1);
}
