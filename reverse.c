#include <stdio.h>
int main(){
int d, n;
printf("Enter n: \n");
scanf("%d", &n);
int reverse= 0;
while(n>0){
    d=n%10;
    n=n/10;
    reverse= reverse*10 +d;
}
printf("%d", reverse);
return 0;}