#include <stdio.h>
#include <stdlib.h>
typedef struct N{int x;struct N*n;}N;
N*readlist(int k){N d={0,0},*t=&d;while(k--){N*p=malloc(sizeof *p);scanf("%d",&p->x);p->n=0;t->n=p;t=p;}return d.n;}
int main(){int a,b;scanf("%d",&a);N*x=readlist(a);scanf("%d",&b);N*y=readlist(b);N d={0,0},*t=&d;while(x&&y){if(x->x<=y->x){t->n=x;x=x->n;}else{t->n=y;y=y->n;}t=t->n;}t->n=x?x:y;printf("[");for(t=d.n;t;t=t->n)printf("%d%s",t->x,t->n?",":"");puts("]");}
