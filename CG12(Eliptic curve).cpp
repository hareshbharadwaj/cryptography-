#include <stdio.h>
int main() {
    int Gx = 2, Gy = 3;     
    int d = 5;  
    int Qx, Qy;
    Qx = d * Gx;
    Qy = d * Gy;
    printf("Private Key (d) = %d\n", d);
    printf("Public Key (Qx, Qy) = (%d, %d)\n", Qx, Qy);
    return 0;
}
