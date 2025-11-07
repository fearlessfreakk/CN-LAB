#include <stdio.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <string.h>
#include <unistd.h>

int main()
{
    int sockfd, length, n;
    char buf[100], result[100];
    struct sockaddr_in sa, ca;

    sockfd = socket(AF_INET, SOCK_DGRAM, 0);

    sa.sin_family = AF_INET;
    sa.sin_addr.s_addr = inet_addr("127.0.0.1");
    sa.sin_port = htons(6034);

    n = bind(sockfd, (struct sockaddr *)&sa, sizeof(sa));
    printf("Server ready: %d,%d\n", sockfd, n);

    length = sizeof(ca);

    int k = recvfrom(sockfd, buf, sizeof(buf), 0, (struct sockaddr *)&ca, &length);
    buf[k] = '\0';
    printf("Client sent: %s\n", buf);

    int i = 0, j = strlen(buf) - 1, flag = 1;
    while (i < j) {
        if (buf[i] != buf[j]) {
            flag = 0;
            break;
        }
        i++;
        j--;
    }

    if (flag)
        strcpy(result, "Palindrome");
    else
        strcpy(result, "Not Palindrome");

    // Send result to client
    sendto(sockfd, result, strlen(result), 0, (struct sockaddr *)&ca, length);

    close(sockfd);
    return 0;
}
