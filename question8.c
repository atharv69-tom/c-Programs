#include <stdio.h>
#include <math.h>   

int main() {
    float P, R, T, SI, CI, Amount;

    
    printf("Enter the principal amount: ");
    scanf("%f", &P);

    printf("Enter the rate of interest (in %%): ");
    scanf("%f", &R);

    printf("Enter the time (in years): ");
    scanf("%f", &T);

    
    SI = (P * R * T) / 100;

    
    Amount = P * pow((1 + R / 100), T);
    CI = Amount - P;

    
    printf("\nSimple Interest = %.2f", SI);
    printf("\nCompound Interest = %.2f\n", CI);

    return 0;
}