#include <stdio.h>
#include <stdlib.h>
int main(void){ int n; if(scanf("%d",&n)!=1||n<=0){fprintf(stderr,"n error\n");return 1;}
int *a=malloc((size_t)n*sizeof(int)); if(!a){fprintf(stderr,"oom\n");return 1;}
for(int i=0;i<n;++i){ if(scanf("%d",&a[i])!=1){fprintf(stderr,"input error\n"); free(a); return 1;} }
long long sum=0; int cnt=0;
for(int i=0;i<n;++i){ if(a[i]<0){ printf("%d ",i); sum+=a[i]; cnt++; } }
printf("\n"); if(cnt) printf("%.6f\n",(double)sum/cnt); else printf("no negative elements\n");
free(a); return 0; }
