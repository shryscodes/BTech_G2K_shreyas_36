#include <stdio.h>
int main(){
    //this program prints the sum to n natural number
    
    int n, sum=0;
    printf("Enter n: \n");
    scanf("%d", &n);
    for(int i=0; i<=n; i++){
        sum = sum+i;
    }
     printf("The sum of first %d natural number is %d", n , sum);
     return 0;
}