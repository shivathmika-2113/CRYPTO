#include <stdio.h>
#include <ctype.h>
#include <string.h>

void encrypt(const char *plaintext, const char *key, char *ciphertext) {
    for (int i = 0; plaintext[i] != '\0'; i++) {
        char ch = plaintext[i];
        if (isupper((unsigned char)ch)) {
            ciphertext[i] = toupper((unsigned char)key[ch - 'A']);
        } else if (islower((unsigned char)ch)) {
            ciphertext[i] = tolower((unsigned char)key[ch - 'a']);
        } else {
            ciphertext[i] = ch;
        }
    }
    ciphertext[strlen(plaintext)] = '\0';
}

void decrypt(const char *ciphertext, const char *key, char *plaintext) {
    char reverseKey[26];
    for (int i = 0; i < 26; i++) {
        reverseKey[toupper((unsigned char)key[i]) - 'A'] = 'A' + i;
    }

    for (int i = 0; ciphertext[i] != '\0'; i++) {
        char ch = ciphertext[i];
        if (isupper((unsigned char)ch)) {
            plaintext[i] = reverseKey[ch - 'A'];
        } else if (islower((unsigned char)ch)) {
            plaintext[i] = tolower((unsigned char)reverseKey[toupper((unsigned char)ch) - 'A']);
        } else {
            plaintext[i] = ch;
        }
    }
    plaintext[strlen(ciphertext)] = '\0';
}

int main(void) {
    const char *key = "QWERTYUIOPASDFGHJKLZXCVBNM";
    char text[256], encrypted[256], decrypted[256];

    printf("Enter plaintext: ");
    if (!fgets(text, sizeof(text), stdin)) {
        return 1;
    }
    text[strcspn(text, "\n")] = '\0';

    encrypt(text, key, encrypted);
    decrypt(encrypted, key, decrypted);

    printf("Ciphertext: %s\n", encrypted);
    printf("Decrypted : %s\n", decrypted);
    return 0;
}
