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

    }
    printf("==========================================\n");
    printf("== Welcome to the Treasure Hunt Adventure!==\n");
    printf("==========================================\n");

    printf("Rules:\n");
    printf("- You are an adventurer on a 3x3 grid. Each position on the grid may contain a treasure, a trap, a potion, or be empty.\n");
    printf("- Your goal is to navigate through the grid, collect treasures, avoid traps, and reach the exit at the bottom-right corner.\n");
    printf("- You start with 100 Health Points (HP) and 0 points. Treasures increase your score, traps reduce your HP, and potions restore your HP.\n");
    printf("- You can move in four directions: Up (W), Down (S), Left (A), or Right (D).\n");
    printf("- The game ends when you reach the exit or if your HP drops to 0.\n");

    int health = 100;
    int score = 0;
    int playerX = 2, playerY = 2; 
    char move;

    while (1) {
        printf("Your move: ");
        scanf(" %c", &move);

        if (move == 'E') {
            printf("Output: \"The game quits.\"\n");
            printf("HP: %d\n", health);
            printf("Score: %d\n", score);
            printf("Final Output: Congratulations! You've completed the game. Final Score: %d, Final HP: %d.\n", score, health);
            break;
        }

        if (move == 'W') {
            if (playerX > 1) {
                playerX--;
            } else {
                printf("Invalid move! You are at the edge of the grid.\n");
                continue;
            }
        } else if (move == 'S') {
            if (playerX < 3) {
                playerX++;
            } else {
                printf("Invalid move! You are at the edge of the grid.\n");
                continue;
            }
        } else if (move == 'A') {
            if (playerY > 1) {
                playerY--;
            } else {
                printf("Invalid move! You are at the edge of the grid.\n");
                continue;
            }
        } else if (move == 'D') {
            if (playerY < 3) {
                playerY++;
            } else {
                printf("Invalid move! You are at the edge of the grid.\n");
                continue;
            }
        } else {
            printf("Invalid input! Use W A S D to move or E to exit.\n");
            continue;
        }

        
        if (playerX == 1 && playerY == 1) {
            printf("Output:\nLocation (1,1): It's empty. Nothing happens.\n");
        } else if (playerX == 1 && playerY == 2) {
            printf("Output:\nLocation (1,2): Oh no! You stepped on a trap! -20 HP.\n");
            health = health - 20;
        } else if (playerX == 1 && playerY == 3) {
            printf("Output:\nLocation (1,3): It's empty. Nothing happens.\n");
        } else if (playerX == 2 && playerY == 1) {
            printf("Output:\nLocation (2,1): You found a potion! +20 HP.\n");
            health = health + 20;
            
        } else if (playerX == 2 && playerY == 2) {
            printf("Output:\nLocation (2,2): You are at the starting position. Nothing happens.\n");
        } else if (playerX == 2 && playerY == 3) {
            printf("Output:\nLocation (2,3): Oh no! You stepped on a trap! -30 HP.\n");
            health = health - 30;
        } else if (playerX == 3 && playerY == 1) {
            printf("Output:\nLocation (3,1): Congratulations! You found a treasure! +20 points.\n");
            score = score + 20;
        } else if (playerX == 3 && playerY == 2) {
            printf("Output:\nLocation (3,2): It's empty. Nothing happens.\n");
        } else if (playerX == 3 && playerY == 3) {
            printf("Output:\nLocation (3,3): You've found the exit! The game ends.\n");
            printf("Final HP: %d, Final Score: %d\n", health, score);
            break;
        }

        printf("HP: %d\n", health);
        printf("Score: %d\n", score);

        if (health <= 0) {
            printf("Your health has dropped to zero. Game over.\n");
            printf("Final Score: %d\n", score);
            break;
        }
    }

    return 0;
}
