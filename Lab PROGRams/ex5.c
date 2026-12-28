
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main()
{
    char plaintext[100], ciphertext[100];
    int a, b, i;

    printf("Enter plaintext: ");
    fgets(plaintext, sizeof(plaintext), stdin);

    printf("Enter values of a and b: ");
    scanf("%d %d", &a, &b);

    // Check whether encryption is valid
    if (gcd(a, 26) != 1)
    {
        printf("Invalid value of a!\n");
        printf("a must be relatively prime to 26.\n");
        return 1;
    }

    // Normalize b to the range 0-25
    b = ((b % 26) + 26) % 26;

    for (i = 0; plaintext[i] != '\0'; i++)
    {
        if (isalpha((unsigned char)plaintext[i]))
        {
            int p = toupper((unsigned char)plaintext[i]) - 'A';
            int c = (a * p + b) % 26;

            ciphertext[i] = c + 'A';
        }
        else
        {
            ciphertext[i] = plaintext[i];
        }
    }

    ciphertext[i] = '\0';

    printf("Encrypted text: %s\n", ciphertext);

    return 0;
}
