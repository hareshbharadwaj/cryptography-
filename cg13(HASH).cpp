#include <stdio.h>
#include <string.h>
int main() {
    char msg[50];
    int i, hash = 0;
    printf("Enter message: ");
    gets(msg);
    for(i = 0; i < strlen(msg); i++) {
        hash = hash + msg[i];
    }
    printf("Hash value = %d\n", hash);
    return 0;
}
