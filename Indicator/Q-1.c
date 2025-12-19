
#include <stdio.h>
#include <string.h>

int main()
{
    char word[100];

    printf("length: ");
    fgets(word, sizeof(word), stdin);

    word[strcspn(word, "\n")] = '\0';

    int length = strlen(word);
    printf("%d\n", length);

    return 0;
}
