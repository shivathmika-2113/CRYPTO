
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int modInverse(int a)
{
    int i;

    for (i = 1; i < 26; i++)
    {
        if ((a * i) % 26 == 1)
            return i;
    }

    return -1;
}

int main()
{
    char cipher[1000];
    int a = 3, b = 15;
    int inverse, i, c, p;

    printf("Enter ciphertext: ");
    fgets(cipher, sizeof(cipher), stdin);

    inverse = modInverse(a);

    printf("\nDecrypted plaintext: ");

    for (i = 0; cipher[i] != '\0'; i++)
    {
        if (isalpha((unsigned char)cipher[i]))
        {
            c = toupper((unsigned char)cipher[i]) - 'A';

            // Decryption: P = a_inverse * (C - b) mod 26
            p = (inverse * (c - b + 26)) % 26;

            printf("%c", p + 'A');
        }
        else
        {
            printf("%c", cipher[i]);
        }
    }

    printf("\n");

    return 0;
}
