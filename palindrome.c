#include<stdio.h> 

int main(){ 
    // this program checks if the given number is palindrome or not 
    int num; 
    printf("Enter the number you want to check is palindrome or not:\n"); 
    scanf("%d", &num); 
    int d , reverse=0; 
    int temp= num; 
    while(num>0){ 
        d=num%10; 
        num=num/10; 
        reverse= reverse*10 +d; 
    } 
    if(temp==reverse) { // Added opening brace for clarity/style
        printf("The given number is a palindrome number\n"); 
    } else { // Corrected placement of 'else' block
        printf("The given number is not a palindrome number\n"); 
    }
    return 0; 
}