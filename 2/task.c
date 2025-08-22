
#include <stdio.h>

int main() {
   printf("==========================================\n");
   printf("== TASK 1: ==\n"); printf("==========================================\n");
    int number,iterations, sumOfNums, result ;
    printf("Enter starting number n: ");
    scanf("%d", &number );
    printf("Enter number of iterations: ");
    scanf("%d", &iterations );
    
    result = number;
    for (int i = 0; i < iterations+1; i++) {
      printf("-> %d ", result);
      sumOfNums = 0;
      int temp = number;
      while (temp > 0) {
        sumOfNums += temp % 10;  
        temp = temp / 10;        
      }
      result += sumOfNums;
      number = result;
  
      
    }    
    
    

  printf("\n==========================================\n");
    printf("== TASK 2: ==\n"); 
    printf("==========================================\n");
    
    double x, coeff, res, sum = 0, sqrtPi = 1.77245385;
    
    printf("Enter x: ");
    scanf("%lf", &x);
    coeff = 2 / sqrtPi;
    
    for (int i = 0; i <= 5; i++) {  
        
        double numerator = 1.0;
        for (int j = 0; j < i; j++) {
            numerator *= -1.0;
        }

        
        double powerX = 1.0;
        for (int j = 0; j < (2 * i + 1); j++) {
            powerX *= x;
        }

        numerator *= powerX;

        
        int factorialI = 1;
        for (int j = 1; j <= i; j++) {
            factorialI *= j;
        }

        double denominator = factorialI * (2 * i + 1);
        sum += (numerator / denominator);
    }

    res = coeff * sum;
    printf("erf(%.1lf) = %.4lf\n", x, res);






    printf("==========================================\n");
   printf("== TASK 3: ==\n"); printf("==========================================\n");
    int n;
    
    printf("Enter n: ");
    scanf("%d", &n );
    
    for(int i = 1; i<=n; i++){
        for(int z = 5; z>i;z-- ){
          printf(" ");
        }

        for(int j = 1; j<=i; j++){
            
            printf("%d", j);
            printf(" ");
            
        }
        

        printf("\n");
    };

    return 0;

}