#include <stdio.h>
#include <string.h>
#include <ctype.h>

void build(char *k,char m[5][5]){
  int u[26]={0}; u['J'-'A']=1; char t[25]; int p=0;
  for(int i=0;k[i];i++){ char c=toupper(k[i]); if(!isalpha(c))continue; if(c=='J')c='I';
    if(!u[c-'A']) u[c-'A']=1, t[p++]=c;
  }
  for(char c='A';c<='Z';c++) if(!u[c-'A']) u[c-'A']=1, t[p++]=c;
  p=0; for(int i=0;i<5;i++) for(int j=0;j<5;j++) m[i][j]=t[p++];
}
void pos(char m[5][5],char c,int *r,int *q){
  if(c=='J')c='I';
  for(int i=0;i<5;i++)for(int j=0;j<5;j++) if(m[i][j]==c){*r=i;*q=j;return;}
}
int main(){
  char key[100],pt[200],s[300],ct[300],m[5][5];
  fgets(key,100,stdin); key[strcspn(key,"\n")]=0;
  fgets(pt,200,stdin);  pt[strcspn(pt,"\n")]=0;

  build(key,m);

  int n=0; // clean + J->I
  for(int i=0;pt[i];i++){ char c=toupper(pt[i]); if(isalpha(c)){ if(c=='J')c='I'; s[n++]=c; } }
  s[n]=0;

  char ptxt[300]; int k=0;
  for(int i=0;i<n;){
    char a=s[i++], b=(i<n)?s[i]:'\0';
    if(!b){ ptxt[k++]=a; ptxt[k++]='X'; break; }
    if(a==b){ ptxt[k++]=a; ptxt[k++]='X'; }
    else { ptxt[k++]=a; ptxt[k++]=b; i++; }
  }
  ptxt[k]=0;

  
  int out=0;
  for(int i=0;i<k;i+=2){
    int r1,c1,r2,c2; pos(m,ptxt[i],&r1,&c1); pos(m,ptxt[i+1],&r2,&c2);
    if(r1==r2){ ct[out++]=m[r1][(c1+1)%5]; ct[out++]=m[r2][(c2+1)%5]; }
    else if(c1==c2){ ct[out++]=m[(r1+1)%5][c1]; ct[out++]=m[(r2+1)%5][c2]; }
    else { ct[out++]=m[r1][c2]; ct[out++]=m[r2][c1]; }
  }
  ct[out]=0;

  printf("%s\n",ct);
  return 0;
}
