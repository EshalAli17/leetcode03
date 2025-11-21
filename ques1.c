#include <stdio.h>
#include <string.h>

int isVowel(char c) {
	
    c = (c >= 'A' && c <= 'Z') ? c + 32 : c;  
    return (c == 'a' || c == 'e' || c == 'i' ||
            c == 'o' || c == 'u');
}

void reverseVowels(char *s) {
    int left = 0;
    int right = strlen(s) - 1;

    while (left < right) {
        while (left < right && !isVowel(s[left])) left++;
        while (left < right && !isVowel(s[right])) right--;

        if (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            left++;
            right--;
        }
    }
}

int main() {
    char s[100];
    printf("Enter a string: ");
    scanf("%s", s);

    reverseVowels(s);

    printf("Output: %s\n", s);

    return 0;
}

