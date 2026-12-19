#include <stdio.h>
#include <stdlib.h>
typedef struct N{int x;struct N*n;}N;
int main(){int k;scanf("%d",&k);N d={0,0},*t=&d;while(k--){N*p=malloc(sizeof *p);scanf("%d",&p->x);p->n=0;t->n=p;t=p;}N*p=&d;while(p->n&&p->n->n){N*a=p->n,*b=a->n;a->n=b->n;b->n=a;p->n=b;p=a;}printf("[");for(p=d.n;p;p=p->n)printf("%d%s",p->x,p->n?",":"");puts("]");}
