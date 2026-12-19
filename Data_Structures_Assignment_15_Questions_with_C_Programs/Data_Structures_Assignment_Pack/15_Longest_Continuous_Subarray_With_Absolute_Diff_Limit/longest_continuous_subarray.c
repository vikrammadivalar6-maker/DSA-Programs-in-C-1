#include <stdio.h>
#include <stdlib.h>
int main(){int n;long long lim;scanf("%d",&n);long long*a=malloc(n*sizeof(long long));int*mx=malloc(n*sizeof(int)),*mn=malloc(n*sizeof(int));for(int i=0;i<n;i++)scanf("%lld",&a[i]);scanf("%lld",&lim);int h1=0,t1=0,h2=0,t2=0,l=0,b=0;for(int r=0;r<n;r++){while(h1<t1&&a[mx[t1-1]]<a[r])t1--;mx[t1++]=r;while(h2<t2&&a[mn[t2-1]]>a[r])t2--;mn[t2++]=r;while(a[mx[h1]]-a[mn[h2]]>lim){if(mx[h1]==l)h1++;if(mn[h2]==l)h2++;l++;}if(r-l+1>b)b=r-l+1;}printf("%d\n",b);free(a);free(mx);free(mn);}
