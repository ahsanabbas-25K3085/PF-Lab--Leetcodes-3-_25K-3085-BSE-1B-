#include <stdio.h>
#include <string.h>

int isVowel(char c)
 {
    char lower = c;
    if (c >= 'A' && c <= 'Z')
        lower = c + 32; 

    return (lower=='a' || lower=='e' || lower=='i' || lower=='o' || lower=='u');
}

int main()
 {
    char s[300000];
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = 0;

    int left = 0, right = strlen(s) - 1;

    
    while (left < right)
	 {
       while (left < right && !isVowel(s[left]))
            left++;

        while (left < right && !isVowel(s[right]))
            right--;

        if (left < right)
		 {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;

            left++;
            right--;
        }
    }

    printf("Result: %s\n", s);

    return 0;
}

