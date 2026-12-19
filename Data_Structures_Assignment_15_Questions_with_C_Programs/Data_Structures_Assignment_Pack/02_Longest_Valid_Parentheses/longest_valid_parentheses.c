#include <stdio.h>
#include <string.h>
int main(){char s[30005];int st[30005],t=-1,last=-1,best=0;if(!fgets(s,sizeof s,stdin))return 0;s[strcspn(s,"\r\n")]=0;for(int i=0;s[i];i++){if(s[i]=='(')st[++t]=i;else if(s[i]==')'){if(t<0)last=i;else{t--;int z=t<0?i-last:i-st[t];if(z>best)best=z;}}}printf("%d\n",best);}
