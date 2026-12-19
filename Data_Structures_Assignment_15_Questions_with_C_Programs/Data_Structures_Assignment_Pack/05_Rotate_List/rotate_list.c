#include <stdio.h>
#include <stdlib.h>
typedef struct N{int x;struct N*n;}N;
int main(){int k,x;long long r;scanf("%d",&k);N*h=0,*t=0;for(int i=0;i<k;i++){scanf("%d",&x);N*p=malloc(sizeof *p);p->x=x;p->n=0;if(!h)h=p;else t->n=p;t=p;}scanf("%lld",&r);if(k>1&&(r%=k)){t->n=h;int s=k-r;N*q=h;for(int i=1;i<s;i++)q=q->n;h=q->n;q->n=0;}printf("[");for(N*p=h;p;p=p->n)printf("%d%s",p->x,p->n?",":"");puts("]");}
