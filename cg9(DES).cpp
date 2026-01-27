#include <stdio.h>
int main() {
    unsigned int L = 10, R = 20;
    unsigned int key = 5;
    int i;
    for(i = 0; i < 16; i++) {
        unsigned int temp = L;
        L = R;
        R = temp ^ (R + key);
    }
    printf("Encrypted Output:\n");
    printf("L = %u\nR = %u\n", L, R);
    return 0;
}
