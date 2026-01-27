#include <stdio.h>
#include <string.h>
int main() {
    char msg[100], key[50];
    int i, hmac = 0;
    printf("Enter Message: ");
    gets(msg);
    printf("Enter Secret Key: ");
    gets(key);
    for(i = 0; i < strlen(msg); i++) {
        hmac = hmac ^ (msg[i] + key[i % strlen(key)]);
    }
    printf("Generated HMAC Value: %d\n", hmac);
    return 0;
}
