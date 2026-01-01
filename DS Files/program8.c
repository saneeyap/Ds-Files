#include <stdio.h> 
#include <stdlib.h>  
void addMatrices(int r, int c, int A[r][c], int B[r][c], int R[r][c]); 
void subMatrices(int r, int c, int A[r][c], int B[r][c], int R[r][c]); 
void mulMatrices(int r1, int c1, int A[r1][c1], 
int r2, int c2, int B[r2][c2], 
int R[r1][c2]); 
void displayMatrix(int r, int c, int M[r][c]); 
void main() { 
int r1, c1;  
int r2, c2;  
int choice; 
printf("FIRST MATRIX IS:\n"); 
printf("Enter number of rows for Matrix A: "); 
scanf("%d", &r1); 
printf("Enter number of columns for Matrix A: "); 
scanf("%d", &c1); 
printf("\nSECOND MATRIX IS:\n"); 
printf("Enter number of rows for Matrix B: "); 
scanf("%d", &r2); 
printf("Enter number of columns for Matrix B: "); 
scanf("%d", &c2); 
int A[r1][c1], B[r2][c2]; 
printf("\nEnter elements of Matrix A (%d x %d):\n", r1, c1); 
for (int i = 0; i < r1; i++) { 
for (int j = 0; j < c1; j++) { 
printf("A[%d][%d]: ", i + 1, j + 1); 
scanf("%d", &A[i][j]); 
} 
} 
printf("\nEnter elements of Matrix B (%d x %d):\n", r2, c2); 
for (int i = 0; i < r2; i++) { 
for (int j = 0; j < c2; j++) { 
printf("B[%d][%d]: ", i + 1, j + 1); 
scanf("%d", &B[i][j]); 
} 
} 
displayMatrix(r1, c1, A); 
displayMatrix(r2, c2, B); 
do { 
printf("1. Add Matrices (A + B)\n"); 
printf("2. Subtract Matrices (A - B)\n"); 
printf("3. Multiply Matrices (A x B)\n"); 
printf("4. Exit\n"); 
printf("Enter your choice: "); 
scanf("%d", &choice); 
switch (choice) { 
case 1: 
if (r1 == r2 && c1 == c2) {
  int sum[r1][c1];  
                    addMatrices(r1, c1, A, B, sum); 
                    printf("\n--- Addition Result (A + B) ---\n"); 
                    displayMatrix(r1, c1, sum); 
                } else { 
                    printf("ADDITION NOT POSSIBLE\n"); 
                } 
                break; 
            case 2: 
                if (r1 == r2 && c1 == c2) { 
                    int diff[r1][c1];  
                    subMatrices(r1, c1, A, B, diff); 
                    printf("\n--- Subtraction Result (A - B) ---\n"); 
                    displayMatrix(r1, c1, diff); 
                } else { 
                    printf("\n SUBTRACTION NOT POSSIBLE\n"); 
                } 
                break; 
            case 3: { 
                if (c1 == r2) { 
                    int product[r1][c2];  
                    mulMatrices(r1, c1, A, r2, c2, B, product); 
                    printf("\n--- Multiplication Result (A x B) ---\n"); 
                    displayMatrix(r1, c2, product); 
                } else { 
                    printf("\n MULTIPLICATION NOT POSSIBLE \n", c1, r2); 
                } 
                break; 
            } 
case 4: 
printf("\nExiting program...\n"); 
exit(0); 
default: 
printf("\nInvalid choice."); 
} 
} while (choice != 4); 
} 
void addMatrices(int r, int c, int A[r][c], int B[r][c], int R[r][c]) { 
for (int i = 0; i < r; i++) { 
for (int j = 0; j < c; j++) { 
R[i][j] = A[i][j] + B[i][j]; 
} 
} 
} 
void subMatrices(int r, int c, int A[r][c], int B[r][c], int R[r][c]) { 
for (int i = 0; i < r; i++) { 
for (int j = 0; j < c; j++) { 
R[i][j] = A[i][j] - B[i][j]; 
} 
} 
} 
void mulMatrices(int r1, int c1, int A[r1][c1], 
int r2, int c2, int B[r2][c2], 
int R[r1][c2]) { 
for (int i = 0; i < r1; i++) {  
for (int j = 0; j < c2; j++) {
R[i][j] = 0; 
for (int k = 0; k < c1; k++) { 
R[i][j] += A[i][k] * B[k][j]; 
} 
} 
} 
} 
void displayMatrix(int r, int c, int M[r][c]) { 
printf("Matrix (%d x %d):\n", r, c); 
for (int i = 0; i < r; i++) { 
for (int j = 0; j < c; j++) { 
printf("%d\t", M[i][j]);  
} 
printf("\n"); 
} 
} 

