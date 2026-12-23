
#include <stdio.h>

// Function declarations
int sum();
int min();
int max();
int check();
int fact();

int main() {

    int option;

    printf("------------ CLI Utility Toolkit ------------\n");

    do {

        printf("\nChoose your operation:\n");
        printf("1. Sum\n");
        printf("2. Minimum\n");
        printf("3. Maximum\n");
        printf("4. Check Even or Odd\n");
        printf("5. Factorial\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &option);

        switch(option) {

            case 1:
                printf("Sum is %d\n", sum());
                break;

            case 2:
                printf("Minimum is %d\n", min());
                break;

            case 3:
                printf("Maximum is %d\n", max());
                break;

            case 4:
                if(check() == 1) {
                    printf("Number is Even\n");
                }
                else {
                    printf("Number is Odd\n");
                }
                break;

            case 5:
                printf("Factorial is %d\n", fact());
                break;

            case 0:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid option!\n");
        }

    } while(option != 0);

    return 0;
}


// Sum function
int sum() {

    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    return a + b;
}


// Minimum function
int min() {

    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    return (a < b) ? a : b;
}


// Maximum function
int max() {

    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    return (a > b) ? a : b;
}


// Even or Odd function
int check() {

    int a;

    printf("Enter a number: ");
    scanf("%d", &a);

    return (a % 2 == 0) ? 1 : 0;
}


// Factorial function
int fact() {

    int n;
    int f = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++) {

        f = f * i;

    }

    return f;
}
 