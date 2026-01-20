#include <stdio.h>
#include <ctype.h>

int main() {
    char text[500];
    int k, i;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter key (0-25): ");
    scanf("%d", &k);
    k %= 26;

    for (i = 0; text[i]; i++) {
        char ch = text[i];
        if (isalpha(ch)) {
            char base = isupper(ch) ? 'A' : 'a';
            text[i] = (ch - base + k) % 26 + base;
        }
    }

    printf("Ciphertext: %s", text);
    return 0;
}