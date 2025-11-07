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
    int nums[2], result;
    struct sockaddr_in sa;

    sockfd = socket(AF_INET, SOCK_DGRAM, 0);

    sa.sin_family = AF_INET;
    sa.sin_addr.s_addr = inet_addr("127.0.0.1");
    sa.sin_port = htons(6034);

    // Input two numbers
    printf("Enter first number: ");
    scanf("%d", &nums[0]);
    printf("Enter second number: ");
    scanf("%d", &nums[1]);

    // Send to server
    sendto(sockfd, nums, sizeof(nums), 0, (struct sockaddr *)&sa, sizeof(sa));

    // Receive result
    len = sizeof(sa);
    n = recvfrom(sockfd, &result, sizeof(result), 0, (struct sockaddr *)&sa, &len);

    printf("Server returned sum: %d\n", result);

    close(sockfd);
    return 0;
}
