#include <stdio.h>

// Recursive function to calculate the value at a specific position in Pascal's Triangle
long pascalTriangle(int row, int col) {
    // Base cases: The edge elements of each row are always 1
    if (col == 0 || col == row) {
        return 1;
    }
    // Recursive step: Sum of the two numbers directly above
    else {
        return pascalTriangle(row - 1, col - 1) + pascalTriangle(row - 1, col);
    }
}

int main() {
    int numRows, i, j, space;

    printf("Enter the number of rows for Pascal's Triangle: ");
    scanf("%d", &numRows);

    // Loop through each row
    for (i = 0; i < numRows; i++) {
        // Print leading spaces for proper alignment
        for (space = 0; space < numRows - i - 1; space++) {
            printf("  "); // Two spaces for better visual spacing
        }

        // Loop through each element in the current row
        for (j = 0; j <= i; j++) {
            printf("%4ld", pascalTriangle(i, j)); // Print with formatting for alignment
        }
        printf("\n"); // Move to the next line after printing a row
    }

    return 0;
}
