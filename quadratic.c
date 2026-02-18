#include <stdio.h>
#include <math.h>
int main(){
    float a, b, c, discriminant, r1, r2,r;
    printf("Enter the coefficient of x²: \n");
    scanf("%f", &a);
    printf("Enter the coefficient of x: \n");
    scanf("%f", &b);
    printf("Enter the constant: \n");
    scanf("%f", &c);
    printf("The given quadratic equation is %fx²+ %fx +%f\n", a, b, c);
    
    discriminant= b*b - 4*a*c;
    
    if(discriminant>0){
        printf("This equation has two real and distinct roots");
        r1= (-b+sqrt(discriminant))/(2*a);
        r2= (-b-sqrt(discriminant))/(2*a);
        printf("The roots of the given quadratic equation");
       printf( "%f and %f",  r1, r2);
    }
    else if(discriminant==0){
        printf("This equation has two real and equal roots");
        r= -b/(2*a);
        printf("The roots of the given quadratic equation are %f and %f", r, r);
    }
    else{printf("The equation has no real roots");}
    return 0;
}