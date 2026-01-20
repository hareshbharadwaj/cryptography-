#include <stdio.h>
#include <string.h>
#include <openssl/blowfish.h>

int main() {
    unsigned char key[] = "mykey123";
    unsigned char pt[8] = "HELLO123";        // exactly 8 bytes
    unsigned char ct[8], dec[8];

    BF_KEY bfkey;
    BF_set_key(&bfkey, strlen((char*)key), key);

    BF_ecb_encrypt(pt, ct, &bfkey, BF_ENCRYPT);
    BF_ecb_encrypt(ct, dec, &bfkey, BF_DECRYPT);

    printf("Plain : %s\n", pt);

    printf("Cipher: ");
    for(int i=0;i<8;i++) printf("%02X", ct[i]);
    printf("\n");

    printf("Decryp: %s\n", dec);
    return 0;
}