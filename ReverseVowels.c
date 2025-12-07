#include <stdio.h>
#include <string.h>
#include <ctype.h>


int isVowel(char c);
void reverseVowels(char *s);

int main() {
    char s[300010];
    printf("Enter the string of which you want the vowels reversed: ");
    scanf("%s", s);
    reverseVowels(s);
    printf("%s", s);
    return 0;
}

int isVowel(char character) {
    character = tolower(character);
    return character=='a' || character=='e' || character=='i' || character=='o' || character=='u';
}

void reverseVowels(char *s) {
    int i = 0, j = strlen(s) - 1;
    while (i < j) {
        if (!isVowel(s[i])) i++;
        else if (!isVowel(s[j])) j--;
        else {
            char temp = s[i];
            s[i] = s[j];
            s[j] = temp;
            i++;
            j--;
        }
    }
}

