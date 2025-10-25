#include <stdio.h>
#include <stdlib.h>
#include <math.h>
static void selection_sort(double *c,int m){ for(int i=0;i<m-1;++i){ int k=i; for(int j=i+1;j<m;++j) if(c[j]<c[k]) k=j; if(k!=i){ double t=c[i]; c[i]=c[k]; c[k]=t; } } }
int main(void){ int n; if(scanf("%d",&n)!=1||n<=0){fprintf(stderr,"n error\n");return 1;}
double *b=malloc((size_t)n*sizeof(double)); if(!b){fprintf(stderr,"oom\n");return 1;}
for(int i=0;i<n;++i){ if(scanf("%lf",&b[i])!=1){fprintf(stderr,"input error\n"); free(b); return 1;} }
double *C=malloc((size_t)n*sizeof(double)); if(!C){fprintf(stderr,"oom\n"); free(b); return 1;}
int m=0; for(int i=0;i<n;++i) if(b[i]>0.0) C[m++]=sqrt(b[i])/5.0;
selection_sort(C,m); for(int i=0;i<m;++i) printf("%.6f\n",C[i]);
free(C); free(b); return 0; }
