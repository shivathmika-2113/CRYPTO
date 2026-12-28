#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char key[30], text[100], matrix[5][5];
    int used[26] = {0}, i, j, k = 0;

    printf("Enter keyword: ");
    scanf("%s", key);

    printf("Enter plaintext: ");
    scanf("%s", text);

    used['J' - 'A'] = 1;

    for(i = 0; key[i]; i++) {
        char c = toupper(key[i]);
        if(c == 'J') c = 'I';

        if(c >= 'A' && c <= 'Z' && !used[c-'A']) {
            matrix[k/5][k%5] = c;
            used[c-'A'] = 1;
            k++;
        }
    }

    for(i = 0; i < 26; i++) {
        if(!used[i]) {
            matrix[k/5][k%5] = 'A' + i;
            k++;
        }
    }

    for(i = 0; text[i]; i++)
        text[i] = toupper(text[i]);

    printf("Encrypted text: ");

    for(i = 0; text[i]; i += 2) {
        char a = text[i], b = text[i+1] ? text[i+1] : 'X';
        int r1,c1,r2,c2;

        if(a == 'J') a = 'I';
        if(b == 'J') b = 'I';

        for(j = 0; j < 25; j++) {
            if(matrix[j/5][j%5] == a) r1=j/5, c1=j%5;
            if(matrix[j/5][j%5] == b) r2=j/5, c2=j%5;
        }

        if(r1 == r2)
            printf("%c%c", matrix[r1][(c1+1)%5],
                            matrix[r2][(c2+1)%5]);
        else if(c1 == c2)
            printf("%c%c", matrix[(r1+1)%5][c1],
                            matrix[(r2+1)%5][c2]);
        else
            printf("%c%c", matrix[r1][c2], matrix[r2][c1]);
    }

    return 0;
}
