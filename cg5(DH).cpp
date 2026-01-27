#include <stdio.h>
#include <math.h>
int main() {
    int p, g, a, b;
    int A, B;
    int key1, key2;
    printf("Enter prime number (p): ");
    scanf("%d", &p);
    printf("Enter primitive root (g): ");
    scanf("%d", &g);
    printf("Enter private key of Alice (a): ");
    scanf("%d", &a);
    printf("Enter private key of Bob (b): ");
    scanf("%d", &b);
    A = pow(g, a);
    A = A % p;
    B = pow(g, b);
    B = B % p;
    key1 = pow(B, a);
    key1 = key1 % p;
    key2 = pow(A, b);
    key2 = key2 % p;
    printf("Shared secret key (Alice): %d\n", key1);
    printf("Shared secret key (Bob): %d\n", key2);
    return 0;
}
