#include <stdio.h>
#include <stdlib.h>
typedef struct N{int x;struct N*n;}N;
int main(){int k,x;scanf("%d",&k);N*h=0,*t=0;while(k--){scanf("%d",&x);N*p=malloc(sizeof *p);p->x=x;p->n=0;if(!h)h=p;else t->n=p;t=p;}for(N*p=h;p&&p->n;)if(p->x==p->n->x){N*q=p->n;p->n=q->n;free(q);}else p=p->n;printf("[");for(N*p=h;p;p=p->n)printf("%d%s",p->x,p->n?",":"");puts("]");}
