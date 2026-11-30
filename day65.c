//Q115: Write a program to take two strings s and t as inputs (assume all characters are lowercase). The task is to determine if s and t are valid anagrams, meaning they contain the same characters with the same frequencies. Print "Anagram" if they are, otherwise "Not Anagram".

/*
Sample Test Cases:
Input 1:
s = "anagram", t = "nagaram"
Output 1:
Anagram

Input 2:
s = "rat", t = "car"
Output 2:
Not Anagram

*/

#include <stdio.h>

int main() {
    char s[100], t[100];
    int count[26] = {0};
    int i = 0;

    scanf("%s", s);
    scanf("%s", t);

    while (s[i] != '\0') {
        count[s[i] - 'a']++;
        i++;
    }

    i = 0;
    while (t[i] != '\0') {
        count[t[i] - 'a']--;
        i++;
    }

    for (i = 0; i < 26; i++) {
        if (count[i] != 0) {
            printf("Not Anagram");
            return 0;
        }
    }

    printf("Anagram");

    return 0;
}