// Monoalphabetic Substitution (encrypt only)
#include <stdio.h>
#include <ctype.h>

int main() {
    char key[27], ch;
    scanf("%26s", key);          // example: QWERTYUIOPASDFGHJKLZXCVBNM
    getchar();                   // consume newline

    while ((ch = getchar()) != EOF && ch != '\n') {
        if (isalpha(ch)) {
            ch = toupper(ch);
            putchar(key[ch - 'A']);
        } else putchar(ch);      // keep spaces/symbols
    }
    return 0;
}
