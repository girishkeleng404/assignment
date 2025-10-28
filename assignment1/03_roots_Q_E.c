#include <stdio.h>


double mySqrt(double n) {
    double x = n;
    double y = 1;
    double e = 0.00001;  

    while (x - y > e || y - x > e) {
        x = (x + y) / 2;
        y = n / x;
    }
    return x;
}

int main() {
    double a, b, c;
    double discriminant, root1, root2, realPart, imagPart;

    printf("Enter coefficients a, b, and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        printf("This is not a quadratic equation.\n");
        return 1;
    }

    discriminant = b * b - 4 * a * c;

    if (discriminant > 0) {
         
        root1 = (-b + mySqrt(discriminant)) / (2 * a);
        root2 = (-b - mySqrt(discriminant)) / (2 * a);
        printf("Roots are real and different:\n");
        printf("Root 1 = %.2lf\n", root1);
        printf("Root 2 = %.2lf\n", root2);
    } 
    else if (discriminant == 0) {
        
        root1 = -b / (2 * a);
        printf("Roots are real and same:\n");
        printf("Root 1 = Root 2 = %.2lf\n", root1);
    } 
    else {
       
        realPart = -b / (2 * a);
        imagPart = mySqrt(-discriminant) / (2 * a);
        printf("Roots are complex and different:\n");
        printf("Root 1 = %.2lf + %.2lfi\n", realPart, imagPart);
        printf("Root 2 = %.2lf - %.2lfi\n", realPart, imagPart);
    }

    return 0;
}
