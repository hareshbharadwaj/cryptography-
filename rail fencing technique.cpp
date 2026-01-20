// Rail Fence Encryption only (no spaces)
#include <stdio.h>
#include <string.h>
#define N 500

int main(){
    char t[N], c[N]; int k, n, i, j, m=0, row=0, down=1;
    scanf("%s%d", t, &k);
    n = strlen(t);
    if(k<=1){ puts(t); return 0; }

    char r[k][N];
    for(i=0;i<k;i++) for(j=0;j<n;j++) r[i][j]=0;

    for(j=0;j<n;j++){
        r[row][j]=t[j];
        if(row==0) down=1; else if(row==k-1) down=0;
        row += down?1:-1;
    }

    for(i=0;i<k;i++) for(j=0;j<n;j++) if(r[i][j]) c[m++]=r[i][j];
    c[m]=0;
    puts(c);
}
