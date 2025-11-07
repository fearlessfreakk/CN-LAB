#include <stdio.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <string.h>
#include <unistd.h>

int main()
{
    int sockfd, n, len;
    char buf[100], buf1[100];
    struct sockaddr_in sa;

    sockfd = socket(AF_INET, SOCK_DGRAM, 0);

    sa.sin_family = AF_INET;
    sa.sin_addr.s_addr = inet_addr("127.0.0.1");
    sa.sin_port = htons(6034);

    printf("Enter a string: ");
    gets(buf);
    sendto(sockfd, buf, strlen(buf), 0, (struct sockaddr *)&sa, sizeof(sa));

    len = sizeof(sa);
    n = recvfrom(sockfd, buf1, sizeof(buf1), 0, (struct sockaddr *)&sa, &len);
    buf1[n] = '\0';

    printf("Server says: %s\n", buf1);

    close(sockfd);
    return 0;
}
