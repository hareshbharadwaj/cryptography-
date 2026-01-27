#include <stdio.h>
#include <string.h>
int main() {
    char msg[50];
    unsigned int a = 0x12, b = 0x34, c = 0x56, d = 0x78;
    int i;
    printf("Enter message: ");
    gets(msg);
    for(i = 0; i < strlen(msg); i++) {
        a = a + msg[i];
        b = b ^ a;
        c = c + b;
        d = d ^ c;
    }
    printf("MD5 Hash (Demo): %02X%02X%02X%02X\n", a, b, c, d);
    return 0;
}
