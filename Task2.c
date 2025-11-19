#include <stdio.h>
#include <string.h>

int isPalindrome(char s[])
 {
    int left = 0;
    int right = strlen(s) - 1;

    while (left < right)
	 {
        if (s[left] != s[right])
            return 0;  
        left++;
        right--;
    }
    return 1; 
}

int main() 
{
    int i,n;
    printf("Enter number of words: ");
    scanf("%d", &n);
    getchar();

    char words[100][101];

   for (i = 0; i < n; i++) {
        printf("Enter word %d: ", i + 1);
        fgets(words[i], sizeof(words[i]), stdin);
        words[i][strcspn(words[i], "\n")] = 0;
    }

    char result[101] = "";
    for ( i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            strcpy(result, words[i]);
            break;
        }
    }

    printf("\nFirst Palindromic String: \"%s\"\n", result);

    return 0;
}

