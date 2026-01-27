#include <stdio.h>
#include <string.h>
int main() {
    char msg[100];
    unsigned long long hash = 0xABCDEF1234567890;
    int i;
    printf("Enter message: ");
    gets(msg);
    for(i = 0; i < strlen(msg); i++) {
        hash ^= (unsigned long long)msg[i];
        hash = (hash << 5) | (hash >> (64 - 5)); 
        hash += 0x9E3779B97F4A7C15;               
    }
    printf("SHA-3 Hash (Demo): %llX\n", hash);
    return 0;
}
