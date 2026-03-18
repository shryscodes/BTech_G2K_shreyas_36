#include <stdio.h>
int main()
{
// this program prints the factors of a given number
    int n;
    printf("Enter the number: \n");
    scanf("%d", &n);
    
    for(int i=1; i<=n; i++){
        
        if(n%i==0){
            printf("%d is a factor of %d\n", i, n);
        }
    }
    return 0;
}