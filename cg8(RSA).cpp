#include <stdio.h>
#include <math.h>
int main() {
    int p = 3, q = 11;
    int n, phi, e = 7, d;
    int msg = 5;
    int enc, dec;
    n = p * q;
    phi = (p - 1) * (q - 1);
    for(d = 1; d < phi; d++)
        if((e * d) % phi == 1)
            break;
    enc = pow(msg, e);
    enc = enc % n;
    dec = pow(enc, d);
    dec = dec % n;
    printf("Original Message = %d\n", msg);
    printf("Encrypted Message = %d\n", enc);
    printf("Decrypted Message = %d\n", dec);
    return 0;
}
