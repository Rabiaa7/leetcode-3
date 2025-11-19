#include <stdio.h>
#include <string.h>

int isPalindrome(char str[]) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        if (str[left] != str[right])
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

    char words[n][101]; 

    printf("Enter %d words:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%s", words[i]);
    }

    char firstPalindrome[101] = ""; 

    for (int i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            strcpy(firstPalindrome, words[i]);
            break;
        }
    }

    if (strlen(firstPalindrome) == 0)
        printf("Output: \"\"\n");
    else
        printf("Output: \"%s\"\n", firstPalindrome);

    return 0;
}
