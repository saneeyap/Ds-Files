#include <stdio.h> 
#include <stdbool.h> 
int a[11] = {0}, b[11] = {0}, res[11] = {0}; 
int U[11] = {1,2,3,4,5,6,7,8,9,10}; 
void display(int bs[]); 
void input(int bs[], int n); 
void set_union(); 
void set_intersection(); 
void set_difference(); 
bool set_equality(); 
int main() { 
int n, choice; 
printf("Enter number of elements in Set A: ");
scanf("%d", &n); 
input(a, n); 
printf("Enter number of elements in Set B: "); 
scanf("%d", &n); 
input(b, n); 
do { 
printf("\n--- Set Operations Using Bit String ---\n"); 
printf("1. Display Set A\n"); 
printf("2. Display Set B\n"); 
printf("3. Union\n"); 
printf("4. Intersection\n"); 
printf("5. Difference (A - B)\n"); 
printf("6. Equality Check\n"); 
printf("7. Exit\n"); 
printf("Enter choice: "); 
scanf("%d", &choice); 
switch (choice) { 
case 1:printf("Set A: "); 
display(a); 
break; 
case 2: printf("Set B: "); 
display(b); 
break; 
case 3: set_union(); 
break;
case 4: set_intersection(); 
break; 
case 5: set_difference(); 
break; 
case 6: 
if (set_equality()) 
printf("\nSet A and Set B are equal\n"); 
else 
printf("\nSet A and Set B are NOT equal\n"); 
break; 
case 7: 
printf("Exiting...\n"); 
break; 
default: 
printf("Invalid choice!\n"); 
} 
} while (choice != 7); 
return 0; 
} 
void display(int bs[]) { 
printf("{ "); 
for (int i = 1; i < 11; i++) { 
if (bs[i] == 1) 
printf("%d ", i); 
}
printf("}\n"); 
} 
void input(int bs[], int n) { 
int x; 
printf("Enter the elements: "); 
for (int i = 0; i < n; i++) { 
scanf("%d", &x); 
if (x >= 1 && x <= 10) 
bs[x] = 1; 
else 
printf("Invalid element %d ignored\n", x); 
} 
} 
void set_union() { 
for (int i = 1; i < 11; i++) 
res[i] = a[i] | b[i]; 
printf("\nUnion Set: "); 
display(res); 
} 
void set_intersection() { 
for (int i = 1; i < 11; i++) 
res[i] = a[i] & b[i]; 
printf("\nIntersection Set: "); 
display(res); 
}
void set_difference() { 
for (int i = 1; i < 11; i++) 
res[i] = a[i] & ~b[i]; 
printf("\nDifference Set (A - B): "); 
display(res); 
} 
bool set_equality() { 
for (int i = 1; i < 11; i++) { 
if (a[i] != b[i]) 
return false; 
} 
return true; 
}