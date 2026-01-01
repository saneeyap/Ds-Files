#include <stdio.h> 
#include <stdlib.h> 
void linearsearch(int a[], int n, int item); 
void binarysearch(int a[], int n, int item); 
int main() 
{ 
int i, j, arr[10], num, c, temp, item; 
printf("Enter the number of elements: "); 
scanf("%d", &num); 
printf("Enter the array elements: "); 
for (i = 0; i < num; i++) 
scanf("%d", &arr[i]); 
printf("Enter the item to be searched: "); 
scanf("%d", &item); 
for (i = 0; i < num; i++) 
{ 
for (j = 0; j < num - i - 1; j++) 
{ 
if (arr[j] > arr[j + 1])
  { 
                temp = arr[j]; 
                arr[j] = arr[j + 1]; 
                arr[j + 1] = temp; 
            } 
        } 
    } 
 
    printf("\n1. LINEAR SEARCH\n2. BINARY SEARCH\n3. EXIT\n"); 
    do { 
        printf("\nEnter a choice: "); 
        scanf("%d", &c); 
        switch (c) 
        { 
            case 1: linearsearch(arr, num, item); 
                    break; 
            case 2: binarysearch(arr, num, item); 
                    break; 
            case 3: exit(0); 
            default: printf("\nINVALID INPUT!\n"); 
        } 
    } while (c != 3); 
 
    return 0; 
} 
void linearsearch(int a[], int n, int item) 
{ 
    int i, found = 0; 
    for (i = 0; i < n; i++)
 { 
        if (a[i] == item) 
        { 
            found = 1; 
            printf("\nSearch successful! Element found at index %d\n", i); 
            break; 
        } 
    } 
    if (!found) 
        printf("\nElement not found!\n"); 
} 
 
void binarysearch(int a[], int n, int item) 
{ 
    int pos = -1, lb = 0, ub = n - 1, mid; 
    while (lb <= ub) 
    { 
        mid = (lb + ub) / 2; 
        if (a[mid] == item) 
        { 
            pos = mid; 
            break; 
        } 
        else if (a[mid] > item) 
            ub = mid - 1; 
        else 
            lb = mid + 1; 
    } 
    if (pos == -1)printf("\nItem not found!\n"); 
else 
printf("\nItem found at position %d\n", pos); 
}