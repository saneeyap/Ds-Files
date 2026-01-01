#include<stdio.h> 
void main() 
{ 
int a[20],n,temp; 
printf("Enter the limit:"); 
scanf("%d",&n); 
printf("Enter the elements:"); 
for(int i=0;i<n;i++) 
{ 
scanf("%d",&a[i]); 
  } 
        for(int i=0;i<n;i++) 
            { 
                for(int j=0;j<n-i-1;j++) 
                    { 
                        if(a[j]>a[j+1]) 
                            { 
                                temp=a[j]; 
                                a[j]=a[j+1]; 
                                a[j+1]=temp; 
                            } 
                    } 
            } 
        printf("After sorting:\n"); 
        for(int i=0;i<n;i++) 
            { 
                printf("%d\t",a[i]); 
            } 
    }