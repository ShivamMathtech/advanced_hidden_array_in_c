#include<stdio.h>
#include<stdlib.h>
int main(int argc,char*argv[]){
int *p=(int[3]){1,2,3};
for(int i=0;i<3;i++){
printf("%d ",p[i]);
}
return EXIT_SUCCESS;
}
