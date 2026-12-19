#include <stdio.h>
#include <stdlib.h>
typedef struct N{int v;struct N*l,*r;}N;
typedef struct{N**p;int n;}Set;
N*cp(N*x){if(!x)return NULL;N*y=malloc(sizeof *y);y->v=x->v;y->l=cp(x->l);y->r=cp(x->r);return y;}
void fr(N*x){if(x){fr(x->l);fr(x->r);free(x);}}
Set gen(int lo,int hi){Set s={NULL,0};if(lo>hi){s.p=malloc(sizeof(N*));s.p[0]=NULL;s.n=1;return s;}for(int v=lo;v<=hi;v++){Set l=gen(lo,v-1),r=gen(v+1,hi);for(int i=0;i<l.n;i++)for(int j=0;j<r.n;j++){s.p=realloc(s.p,(s.n+1)*sizeof(N*));N*x=malloc(sizeof *x);x->v=v;x->l=cp(l.p[i]);x->r=cp(r.p[j]);s.p[s.n++]=x;}for(int i=0;i<l.n;i++)fr(l.p[i]);for(int j=0;j<r.n;j++)fr(r.p[j]);free(l.p);free(r.p);}return s;}
void pr(N*x){if(!x){printf("null");return;}printf("%d,",x->v);pr(x->l);printf(",");pr(x->r);}
int main(){int n;scanf("%d",&n);Set s=gen(1,n);printf("[");for(int i=0;i<s.n;i++){if(i)printf(", ");printf("[");pr(s.p[i]);printf("]");fr(s.p[i]);}puts("]");free(s.p);}
