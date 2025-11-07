#include <stdio.h>
#include <string.h>

int main() {
    char frame[100][50], str[50][50], destuffed[50][50];
    char flag[] = "flag";
    char esc[] = "esc";
    int i, k = 0, n;

    // Start frame with FLAG
    strcpy(frame[k++], flag);

    printf("Enter number of strings: ");
    scanf("%d", &n);
    getchar(); // consume newline after scanf

    printf("Enter strings (one per line):\n");
    for (i = 0; i < n; i++) {
        fgets(str[i], sizeof(str[i]), stdin);
        str[i][strcspn(str[i], "\n")] = 0;  // remove newline
    }

    // Byte stuffing
    for (i = 0; i < n; i++) {
        if (strcmp(str[i], flag) != 0 && strcmp(str[i], esc) != 0) {
            strcpy(frame[k++], str[i]);
        } else {
            strcpy(frame[k++], esc);
            strcpy(frame[k++], str[i]);
        }
    }

    strcpy(frame[k++], flag); // End with FLAG

    // Display stuffed frame
    printf("\n------------------------------\n");
    printf("Byte stuffing at sender side:\n");
    printf("------------------------------\n");
    for (i = 0; i < k; i++) {
        printf("%s\t", frame[i]);
    }
    printf("\n");

    // Byte destuffing
    printf("\n------------------------------\n");
    printf("Byte destuffing at receiver side:\n");
    printf("------------------------------\n");

    int j = 0;
    int start = 0;

    // Find the first FLAG
    for (i = 0; i < k; i++) {
        if (strcmp(frame[i], flag) == 0) {
            start = i + 1;
            break;
        }
    }

    // From first flag to next flag, process
    for (i = start; i < k; i++) {
        if (strcmp(frame[i], flag) == 0) {
            break; // reached end flag
        } else if (strcmp(frame[i], esc) == 0) {
            i++; // skip esc, take the next word as is
        }
        strcpy(destuffed[j++], frame[i]);
    }

    printf("\n");
    printf("-----Destuffed Frames : \n")    ;
    for (i = 0; i < k; i++) {
        printf("%s\t", destuffed[i]);
    }
    printf("\n");
    

    return 0;
}
