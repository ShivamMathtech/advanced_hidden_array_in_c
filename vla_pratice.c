#include<stdio.h>
#include<stdlib.h>
int main(int argc,char*argv[]){
int size_arr;
printf("Enter the size of the array \n");
scanf("%d",&size_arr);
int arr[size_arr];
printf("Enter the value in array");
for(int i =0;i<size_arr;i++){
   scanf("%d",&arr[i]);
}
printf("\n The values of the array is \n");
for(int i=0;i<size_arr;i++){
printf("The value of arr[%d] is %d \n",i,arr[i]);
}
return EXIT_SUCCESS;
}
