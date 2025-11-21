#include <stdio.h>
#include <string.h>

int isPalindrome(char *s) {
    int left = 0;
    int right = strlen(s) - 1;

    while (left < right) {
        if (s[left] != s[right])
            return 0;
        left++;
        right--;
    }
    return 1;
}

int main() {
    int n;
    printf("Enter number of words: ");
    scanf("%d", &n);

    char words[n][100];

    printf("Enter %d words:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%s", words[i]);
    }

    char result[100] = "";  

    for (int i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            strcpy(result, words[i]);
            break;
        }
    }

    printf("First palindromic string: \"%s\"\n", result);

    return 0;
}

