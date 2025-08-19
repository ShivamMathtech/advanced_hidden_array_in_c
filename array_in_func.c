#include<stdio.h>
#include<stdlib.h>
void array_decay(int a[]){
printf("the size of array is %d in function ",sizeof(a));
}
int main(int argc,char*vargs[]){
int a[]={10,20,30,40};
printf("the actul size of array is %zu \t\n",sizeof(a));
array_decay(a);
return EXIT_SUCCESS;
}
