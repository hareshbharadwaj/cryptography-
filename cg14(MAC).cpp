#include <stdio.h>
#include <string.h>
int main() {
    char msg[100], key[50];
    int i, mac = 0;
    printf("Enter Message: ");
    gets(msg);
    printf("Enter Secret Key: ");
    gets(key);
    for(i = 0; i < strlen(msg); i++) {
        mac = mac + msg[i] + key[i % strlen(key)];
    }
    printf("Generated MAC Value: %d\n", mac);
    return 0;
}
