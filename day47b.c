//Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/

#include <stdio.h>

int main() {
    char str[200];
    int i = 0;
    int currentLength = 0, maxLength = 0;
    int start = 0, maxStart = 0;

    fgets(str, sizeof(str), stdin);

    while (1) {
        if (str[i] != ' ' && str[i] != '\0' && str[i] != '\n') {
            currentLength++;
        } 
        else {
            if (currentLength > maxLength) {
                maxLength = currentLength;
                maxStart = start;
            }

            currentLength = 0;
            start = i + 1;
        }

        if (str[i] == '\0' || str[i] == '\n')
            break;

        i++;
    }

    
    for (i = maxStart; i < maxStart + maxLength; i++) {
        printf("%c", str[i]);
    }

    return 0;
}