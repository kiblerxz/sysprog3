#include <stdio.h>
int main(void){ int a,b; if(scanf("%d %d",&a,&b)!=2){fprintf(stderr,"input error\n");return 1;}
int *pa=&a,*pb=&b; *pa*=2; *pb/=2; printf("%d %d\n",a,b); return 0; }
