#include <stdio.h>
int main(){
int n, count =0;
printf("Enter n: \n");
scanf("%d", &n);

while(n>0){
    n=n/10;
    count++;
}
printf("No. of digits in the number are : %d", count);
return 0;}