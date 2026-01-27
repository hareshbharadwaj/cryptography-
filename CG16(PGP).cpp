#include <stdio.h>
#include <string.h>
int main() {
    char msg[100];
    int key = 3;     
    int i;
    printf("Enter Message: ");
    gets(msg);
    for(i = 0; i < strlen(msg); i++) {
        msg[i] = msg[i] + key;   
    }
    printf("Encrypted Message: %s\n", msg);
    for(i = 0; i < strlen(msg); i++) {
        msg[i] = msg[i] - key;   
    }
    printf("Decrypted Message: %s\n", msg);
    return 0;
}
