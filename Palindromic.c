#include <stdio.h>
#include <string.h>

int isPalindrome(char *s);

int main() {
    int n,i;
    printf("Enter the number of strings you will enter:  ");
    scanf("%d", &n);

    char words[n][101], ans[101] = "";
    
    for (i = 0; i < n; i++){
		printf("Enter the string word number %d: ", i+1);
        scanf("%s", words[i]);
	}
	
    for (i = 0; i < n; i++) {
        if (isPalindrome(words[i])) {
            strcpy(ans, words[i]);
            break;
        }
    }

    printf("%s", ans);
    return 0;
}

int isPalindrome(char *s) {
    int i = 0, j = strlen(s) - 1;
    while (i < j) {
        if (s[i] != s[j]) return 0;
        i++;
        j--;
    }
    return 1;
}

