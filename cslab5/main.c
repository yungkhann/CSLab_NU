// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int n;
   printf("==========================================\n"); printf("== TASK 1: ==\n"); printf("==========================================\n");
     printf("Enter the number of elements:");
     scanf("%d", &n);
     int arr[n];
     int  max, min, sum = 0;
     float average;

     printf("Enter elements:");
     for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];

        if (i == 0) {
            max = arr[i];
            min = arr[i];
        } else {
            if (arr[i] > max) max = arr[i];
            if (arr[i] < min) min = arr[i];
        }
     }
     
     average = (float)sum / n;

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min);

    printf("Reversed Array: ");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    
    int uniqueCount = 0;
    for (int i = 0; i < n; i++) {
        int isUnique = 1;
        for (int j = 0; j < n; j++) {
            if (i != j && arr[i] == arr[j]) {
                isUnique = 0;
                break;
            }
        }
        if (isUnique) {
            uniqueCount++;
        }
    };
    printf("Number of Unique Elements: %d\n", uniqueCount);

     
     int numItems;
    printf("Enter the number of different items: ");
    scanf("%d", &numItems);

    

    printf("Enter item ID, quantity, and weight per unit (separated by spaces):\n");

    int ids[numItems];
    int quantities[numItems];
    float weights[numItems];
    int totalItems = 0;
    for (int i = 0; i < numItems; i++) {
        int id, quantity;
        float weight_per_unit;

        scanf("%d %d %f", &id, &quantity, &weight_per_unit);

        int found = 0;
        for (int j = 0; j < totalItems; j++) {
            if (ids[j] == id) {
                printf("Item ID %d was already entered. Quantities combined.\n", id);
                quantities[j] += quantity;
                found = 1;
                break;
            }
        }

        if (!found) {
            ids[totalItems] = id;
            quantities[totalItems] = quantity;
            weights[totalItems] = weight_per_unit;
            totalItems++;
        }
    }

    printf("-------------------------------------------------------------\n");
    printf("Printing items:\n");
    float totalWeight = 0;

    for (int i = 0; i < totalItems; i++) {
        float itemTotalWeight = quantities[i] * weights[i];
        totalWeight += itemTotalWeight;

        printf("Item ID: %d, Total Quantity: %d, Total Weight: %.2f\n", 
               ids[i], quantities[i], itemTotalWeight);
    }

    printf("-------------------------------------------------------------\n");
    printf("Total Weight of All Items: %.2f\n", totalWeight);

    return 0;
}