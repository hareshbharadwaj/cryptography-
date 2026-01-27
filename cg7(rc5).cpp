#include <stdio.h>
int main() {
    unsigned int A = 10, B = 20;
    unsigned int K[4] = {5, 7, 9, 11};
    int i;
    for(i = 0; i < 4; i++) {
        A = ((A ^ B) << 1) + K[i];
        B = ((B ^ A) << 2) + K[i];
    }
    printf("Encrypted Data:\n");
    printf("A = %u\nB = %u\n", A, B);
    return 0;
}
