#include <stdio.h>
#include <string.h>
int main() {
    char msg[100];
    unsigned int h1 = 0x67452301;
    unsigned int h2 = 0xEFCDAB89;
    unsigned int h3 = 0x98BADCFE;
    unsigned int h4 = 0x10325476;
    unsigned int h5 = 0xC3D2E1F0;
    int i;
    printf("Enter message: ");
    gets(msg);
    for(i = 0; i < strlen(msg); i++) {
        h1 += msg[i];
        h2 ^= msg[i];
        h3 += (msg[i] << 1);
        h4 ^= (msg[i] << 2);
        h5 += msg[i];
    }
    printf("SHA-1 Hash (Demo):\n");
    printf("%08X %08X %08X %08X %08X\n", h1, h2, h3, h4, h5);
    return 0;
}
