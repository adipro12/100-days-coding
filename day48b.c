//Q96: Reverse each word in a sentence without changing the word order.

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/

#include <stdio.h>

int main() {
    char str[200];
    int i = 0, start, end;
    char temp;

    fgets(str, sizeof(str), stdin);

    while (str[i] != '\0' && str[i] != '\n') {

        
        if (str[i] == ' ') {
            i++;
            continue;
        }

        start = i;

       
        while (str[i] != ' ' && str[i] != '\0' && str[i] != '\n') {
            i++;
        }

        end = i - 1;

      
        while (start < end) {
            temp = str[start];
            str[start] = str[end];
            str[end] = temp;

            start++;
            end--;
        }
    }

    printf("%s", str);

    return 0;
}