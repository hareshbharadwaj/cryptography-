#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pt[500], key[100], ct[500];
    int i, j = 0, keyLen;

    printf("Enter plaintext: ");
    fgets(pt, sizeof(pt), stdin);

    printf("Enter key: ");
    fgets(key, sizeof(key), stdin);

    pt[strcspn(pt, "\n")] = 0;
    key[strcspn(key, "\n")] = 0;
    keyLen = strlen(key);

    for (i = 0; pt[i]; i++) {
        char ch = pt[i];
        if (isalpha(ch)) {
            int p = toupper(ch) - 'A';
            int k = toupper(key[j % keyLen]) - 'A';
            ct[i] = (p + k) % 26 + 'A';
            j++;
        } else {
            ct[i] = ch; // keep spaces/symbols
        }
    }
    ct[i] = '\0';

    printf("Ciphertext: %s\n", ct);
    return 0;
}
