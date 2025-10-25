#include <stdio.h>
#include <stdlib.h>
int main(void){ double *p1=malloc(sizeof(double)),*p2=malloc(sizeof(double)),*p3=malloc(sizeof(double));
if(!p1||!p2||!p3){fprintf(stderr,"oom\n");return 1;} *p1=1.5; *p2=-3.0; *p3=42.0;
double t=*p1; *p1=*p2; *p2=t; printf("%.6f %.6f %.6f\n",*p1,*p2,*p3); free(p1); free(p2); free(p3); return 0; }
