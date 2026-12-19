#include <stdio.h>
int main(){char s[10005],st[10005];int t=-1,ok=1;scanf("%10000s",s);for(int i=0;s[i];i++){char c=s[i];if(c=='('||c=='['||c=='{')st[++t]=c;else{if(t<0){ok=0;break;}char o=st[t--];if(!((o=='('&&c==')')||(o=='['&&c==']')||(o=='{'&&c=='}'))){ok=0;break;}}}if(t!=-1)ok=0;puts(ok?"true":"false");}
