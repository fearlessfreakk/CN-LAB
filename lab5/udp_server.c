#include <stdio.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <string.h>
#include <unistd.h>

int main()
{
    int sockfd, n, length;
    int nums[2], sum;
    struct sockaddr_in sa, ca;

    sockfd = socket(AF_INET, SOCK_DGRAM, 0);

    sa.sin_family = AF_INET;
    sa.sin_addr.s_addr = inet_addr("127.0.0.1");
    sa.sin_port = htons(6034);

    n = bind(sockfd, (struct sockaddr *)&sa, sizeof(sa));
    printf("Server bind: sockfd=%d, status=%d\n", sockfd, n);

    length = sizeof(ca);

    // Receive two numbers
    recvfrom(sockfd, nums, sizeof(nums), 0, (struct sockaddr *)&ca, &length);
    printf("Server received numbers: %d and %d\n", nums[0], nums[1]);

    sum = nums[0] + nums[1];

    // Send result back
    sendto(sockfd, &sum, sizeof(sum), 0, (struct sockaddr *)&ca, length);

    close(sockfd);
    return 0;
}
