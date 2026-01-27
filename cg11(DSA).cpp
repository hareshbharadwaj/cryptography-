#include <stdio.h>
int main() {
    int p = 23, q = 11, g = 2;
    int x = 5;
    int y = (g * x) % p;
    int k = 3;
    int m = 9;
    int r = (g * k) % p;
    int s = (m + x * r) % q;
    printf("Signature Generated:\n");
    printf("r = %d\ns = %d\n", r, s);
    return 0;
}
