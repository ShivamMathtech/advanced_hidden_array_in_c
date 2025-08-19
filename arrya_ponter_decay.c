#include<stdio.h>
#include<stdlib.h>
int main(int argc,char*argv[]){
int a[5]={10,20,30,40,50};
int *p =a;
printf("%d\n",p[2]);
return EXIT_SUCCESS;
}
