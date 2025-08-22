
#include <stdio.h>

int main() {
    printf("==========================================\n"); printf("== TASK 1: ==\n"); printf("==========================================\n");
    int n, sumOfNums;
    printf("Enter N: ");
    scanf("%d", &n);

    
    for(int i = 2; i < n; ++i){  
        sumOfNums = 0;
        int temp = i;
        while (temp > 0) {
         sumOfNums += temp % 10;  
         temp = temp / 10;        
        };
        
        
        
        int isPrime = 1; 
        for(int j = 2; j < sumOfNums; j++){
            if(sumOfNums % j == 0){
                isPrime = 0; 
                break; 
            } 
        };
        
        
        if(isPrime && sumOfNums > 1){
            printf("%d: Sum of nums = %d which is prime \n", i, sumOfNums);
        }
        
        
        
      
      
        
        
    
    
    
    


    };
    return 0;
};