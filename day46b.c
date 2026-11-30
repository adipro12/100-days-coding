//Q92: Find the first repeating lowercase alphabet in a string.

/*
Sample Test Cases:
Input 1:
stress
Output 1:
s

*/

#include <stdio.h>

int main() {
    char str[100];
    int count[26] = {0};
    int i = 0;

    scanf("%s", str);

    // Count frequency of each lowercase alphabet
    while (str[i] != '\0') {
        if (str[i] >= 'a' && str[i] <= 'z') {
            count[str[i] - 'a']++;
        }
        i++;
    }

    // Find first repeating character
    i = 0;

    while (str[i] != '\0') {
        if (str[i] >= 'a' && str[i] <= 'z' &&
            count[str[i] - 'a'] > 1) {
            printf("%c", str[i]);
            break;
        }
        i++;
    }

    return 0;
}