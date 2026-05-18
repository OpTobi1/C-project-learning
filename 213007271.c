#include <stdio.h>

void printSquare(int num){
    for(int i = 0; i < num; i++){
        for(int j = 0; j < num; j++){
            printf("*");
        }
        printf("\n");
    }
}

void printTriangle(int num){
    for(int i = 0; i < num; i++){
        for(int j = 0; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }
}

void printEmptySquare(int num){
    for (int i = 1; i <= num; i++) { 
        for (int j = 1; j <= num; j++) { 
            if (i == 1 || i == num || j == 1 || j == num) {
                printf("* ");
            } 
            else {
                printf("  "); 
            }
        }
        printf("\n"); 
    }
}

void printDiamond(int num){
    int i, j;
    for (i = 1; i <= num; i++) {
        for (j = 1; j <= num - i; j++) {
            printf(" ");
        }
        for (j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }

    for (i = num - 1; i >= 1; i--) {
        for (j = 1; j <= num - i; j++) {
            printf(" ");
        }
        for (j = 1; j <= (2 * i - 1); j++) {
            printf("*");
        }
        printf("\n");
    }
}

void isPalindrom(int num){
    if (num < 0){ 
        printf("The number: %d is Not Palindrom\n", num);
        return;
    }

    int reverse = 0;
    int original = num;
    int x;

    while (num != 0) {
        x = num % 10;
        reverse = reverse * 10 + x;
        num /= 10;
    }

    if(original == reverse){
        printf("The number: %d is Palindrom\n", original); 
    }
    else{
        printf("The number: %d is Not Palindrom\n", original);
    }
}

int main() {
    int num = 0, num2;

    while (num != -1) {
        printf("\nMenu:\n1. Print square\n2. Print triangle\n3. Print Empty Square\n4. Print Diamond\n5. Check if number is a palindrom\nEnter your choice (or -1 to exit): ");
        
        if (scanf("%d", &num) != 1) {
            printf("Invalid input. Exiting...\n");
            break;
        }

        if (num == -1) {
            break;
        }

        if (num >= 1 && num <= 5) {
            printf("Please enter a number for the pattern/check: ");
            scanf("%d", &num2);
        }

        switch (num) {
            case 1:
                printSquare(num2);
                break;
            case 2:
                printTriangle(num2);
                break;
            case 3:
                printEmptySquare(num2);
                break;
            case 4:
                printDiamond(num2);
                break;
            case 5:
                isPalindrom(num2);
                break;
            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    }

    printf("Exiting the Program...\n");
    return 0; 
}
