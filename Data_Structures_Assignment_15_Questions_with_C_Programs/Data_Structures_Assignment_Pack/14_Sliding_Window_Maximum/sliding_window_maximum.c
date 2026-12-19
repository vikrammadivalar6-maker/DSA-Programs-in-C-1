#include <stdio.h>
#include <stdlib.h>
int main(){int n,k;scanf("%d",&n);int*a=malloc(n*sizeof(int)),*q=malloc(n*sizeof(int));for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);int h=0,t=0,f=1;if(k<1||k>n){puts("Invalid k");return 0;}printf("[");for(int i=0;i<n;i++){while(h<t&&q[h]<=i-k)h++;while(h<t&&a[q[t-1]]<=a[i])t--;q[t++]=i;if(i>=k-1){printf("%s%d",f?"":",",a[q[h]]);f=0;}}puts("]");free(a);free(q);}
