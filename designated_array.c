#include<stdio.h>
#include<stdlib.h>
int main(int argc,char*argv[]){
int a[6]={[2]=42,[5]=88};
for(int i=0;i<6;i++){
printf("the value of a[%d] is %d\n",i,a[i]);

}
return EXIT_SUCCESS;
}
