#include <stdio.h>
int main(){
    // this program prints the factorial of n that is input by the user
    int n;
    int factorial=1;
    printf("Enter n: \n");
    scanf("%d", &n);
    
    for (int i=1; i<=n; i++){
        factorial = factorial*i;
    }
    printf("The factorial of %d is %d", n, factorial);
    return 0;
}