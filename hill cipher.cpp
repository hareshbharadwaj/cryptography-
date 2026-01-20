#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pt[200], ct[200];
    int a,b,c,d, i, n;

    printf("Enter plaintext (letters only): ");
    scanf("%s", pt);

    printf("Enter 2x2 key matrix (a b c d): ");
    scanf("%d %d %d %d", &a, &b, &c, &d);

    // make uppercase
    for(i=0; pt[i]; i++) pt[i] = toupper(pt[i]);

    n = strlen(pt);
    if(n % 2 != 0) { pt[n] = 'X'; pt[n+1] = '\0'; n++; } // pad

    for(i=0; i<n; i+=2) {
        int p1 = pt[i]   - 'A';
        int p2 = pt[i+1] - 'A';

        int c1 = (a*p1 + b*p2) % 26;
        int c2 = (c*p1 + d*p2) % 26;

        ct[i]   = c1 + 'A';
        ct[i+1] = c2 + 'A';
    }
    ct[n] = '\0';

    printf("Ciphertext: %s\n", ct);
    return 0;
}
