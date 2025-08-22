// Online C compiler to run C program online
#include <stdio.h>

int main() {
    printf("==========================================\n");
    printf("== TASK 1: ==\n");
    printf("==========================================\n");
    printf("Enter the starting temperature (F): ");
    float startFahrenheit;
    scanf("%f", &startFahrenheit);
    printf("Enter the starting temperature (F): ");
    float endFahrenheit;
    scanf("%f", &endFahrenheit);


    printf("%1.f \t \t %.1f \n",(startFahrenheit - 32), (startFahrenheit - 32) * 5/9);
    printf("%1.f \t \t %.1f \n", (startFahrenheit - 32 + 20) ,(startFahrenheit - 32 + 20) * 5/9);
    printf("%1.f \t \t %.1f \n", (startFahrenheit - 32 + 40) ,(startFahrenheit - 32 + 40) * 5/9);
    printf("%1.f \t \t %.1f \n", (startFahrenheit - 32 + 60) ,(startFahrenheit - 32 + 60) * 5/9);
    printf("%1.f \t \t %.1f \n", (startFahrenheit - 32 + 80) ,(startFahrenheit - 32 + 80) * 5/9);
    printf("%1.f \t %.1f \n", (startFahrenheit - 32 + 100),(startFahrenheit - 32 + 100) * 5/9);
    printf("%1.f \t %.1f \n", (startFahrenheit - 32 + 120),(startFahrenheit - 32 + 120) * 5/9);
    printf("%1.f \t %.1f \n", (startFahrenheit - 32 + 140),(startFahrenheit - 32 + 140) * 5/9);
    printf("%1.f \t %.1f \n", (startFahrenheit - 32 + 160),(startFahrenheit - 32 + 160) * 5/9);
    printf("%1.f \t %.1f \n", (startFahrenheit - 32 + 180),(startFahrenheit - 32 + 180) * 5/9);    
    
    return 0;
}