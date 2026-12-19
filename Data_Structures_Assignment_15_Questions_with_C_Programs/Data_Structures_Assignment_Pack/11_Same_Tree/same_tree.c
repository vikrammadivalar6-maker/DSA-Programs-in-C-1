#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct N{int v;struct N*l,*r;}N;
N*build(char a[][32],int n,int unused){
 if(n==0||!strcmp(a[0],"null"))return NULL;
 N*root=malloc(sizeof *root);root->v=atoi(a[0]);root->l=root->r=NULL;
 N**q=malloc((n+1)*sizeof(N*));int h=0,t=0,k=1;q[t++]=root;
 while(h<t&&k<n){N*p=q[h++];if(k<n&&strcmp(a[k],"null")){p->l=malloc(sizeof *p->l);p->l->v=atoi(a[k]);p->l->l=p->l->r=NULL;q[t++]=p->l;}k++;if(k<n&&strcmp(a[k],"null")){p->r=malloc(sizeof *p->r);p->r->v=atoi(a[k]);p->r->l=p->r->r=NULL;q[t++]=p->r;}k++;}
 free(q);return root;
}
int same(N*a,N*b){if(!a||!b)return a==b;return a->v==b->v&&same(a->l,b->l)&&same(a->r,b->r);}
int main(){int n,m;char a[205][32],b[205][32];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%31s",a[i]);scanf("%d",&m);for(int i=0;i<m;i++)scanf("%31s",b[i]);puts(same(build(a,n,0),build(b,m,0))?"true":"false");}
