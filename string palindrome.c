#include <stdio.h>
#include <string.h>
int main()
{
    char word[50];
    char new_word[50];
    int length;
    printf("Enter the word: ");
    scanf("%s", word);
    length = strlen(word);
    for (int i=0; i < length; i++) {
        new_word[i] = word[length - 1 - i];
    }
    new_word[length] = '\0';
    if (strcmp(word, new_word) ==0) {
        printf("%s is a palindromic word", word);
    } else {
        printf("%s is not a palindromic word", word);
    }
    
    
return 0;
}
