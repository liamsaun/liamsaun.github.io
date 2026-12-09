#include <stdio.h>
#include <stdlib.h>
#include <time.h>
static double now(void){struct timespec t;clock_gettime(CLOCK_MONOTONIC,&t);return t.tv_sec+t.tv_nsec/1e9;}
static int cmp(const void*a,const void*b){double x=*(double*)a,y=*(double*)b;return (x>y)-(x<y);}
int main(void){
  int n=20000; double *a=malloc(n*sizeof(double)); srand(42);
  for(int i=0;i<n;i++)a[i]=rand()/(double)RAND_MAX;
  double t=now();
  for(int i=1;i<n;i++){double k=a[i];int j=i-1;while(j>=0&&a[j]>k){a[j+1]=a[j];j--;}a[j+1]=k;}
  printf("C insertion %d: %.3f s\n",n,now()-t);
  for(int i=1;i<n;i++) if(a[i-1]>a[i]){puts("UNSORTED");return 1;}
  int m=1000000; double *b=malloc(m*sizeof(double));
  for(int i=0;i<m;i++)b[i]=rand()/(double)RAND_MAX;
  t=now(); qsort(b,m,sizeof(double),cmp); printf("C qsort %d: %.3f s\n",m,now()-t);
  free(a);free(b);return 0;}
