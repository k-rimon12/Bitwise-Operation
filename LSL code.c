#include <stdio.h>

int main() {
    const int N = 20;  // Requirement 1: maximum allowed exponent
    int n;
    int result; 
    printf("A Simple Calculator for Powers over the Integer 2\nby Rimon Komine\n\n");

    while (1) {
        
        // Requirement 2: ask the user to enter n, the power over 2
        printf("Enter an integer n (0 to %d): ", N);      

        // Requirement 3: read n from the keyboard
        int status = scanf("%d", &n);   
        
        // Requirement 5: if input is not an integer -> terminate the program
        if (status != 1) {
            printf("Error: The input is not an integer. Program terminated.\n");
            return 1;
        }
        // Requirement 4: if integer but outside range, retry
        if (n < 0 || n > N) {
            printf("Invalid input. n is not in [0,20]. Please try again.\n\n");
            continue;
        }

        // Requirement 6: clear the input buffer after scanf
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);


        // Requirement 8: calculate 2^n using a bit operation only,
        // here << is the left shift operator |cite: theory 3.4|
        result = 1 << n;

        // Requirement 7: print result
        printf("2^%d = %d\n", n, result);

        break;  // exit loop after valid input
    }
    getchar();
    return 0;
}
