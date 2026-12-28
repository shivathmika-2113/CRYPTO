#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char text[100], key[100];
    int i, j = 0;

    printf("Enter plaintext: ");
    scanf("%s", text);

    printf("Enter key: ");
    scanf("%s", key);

    int len = strlen(key);

    printf("Encrypted text: ");

    for(i = 0; text[i] != '\0'; i++) {
        char ch = toupper(text[i]);
        char k = toupper(key[j % len]);

        printf("%c", ((ch - 'A' + k - 'A') % 26) + 'A');
        j++;
    }

    return 0;
}
