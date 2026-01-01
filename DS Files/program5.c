#include<stdio.h>  
#include<stdlib.h>  
int size=20;  
void insert(int *x,int *y);  
void delete(int *x,int *y);  
void traverse(int *x,int *y);  
void main()  
    {  
        int a[20],c,n=0;  
        printf("Enter the limit:");  
        scanf("%d",&n);  
        printf("Enter the array elements:"); 
for(int i=0;i<n;i++)  
            {  
                scanf("%d",&a[i]);  
            }  
        printf("1.Insert\n2.Delete\n3.Traverse\n4.Exit\n");  
        do  
        {  
            printf("\nEnter a choice:");  
            scanf("%d",&c);  
            switch(c)  
            {  
                case 1:insert(a,&n); 
                        break;  
                case 2:delete(a,&n);  
                        break;  
                case 3:traverse(a,&n);  
                        break;  
                case 4:exit(0);  
                default: printf("\nInvalid input..!!");  
                        break;  
            }  
        }while(c!=4);  
    }  
    void traverse(int *x,int *y)  
    {  
    if(*y==0)  
    {  
        printf("Array is empty\n");  
    } 
  else  
    {  
        int i=0;  
        printf("\nArray elements are:\n");  
        while(i<*y)  
        {  
            printf("%d\n", x[i]); 
   i = i + 1;  
        }  
    }  }  
    void insert(int *x,int *y)  
        {  
            int k,item,j;  
            printf("Enter the position to be inserted:");  
            scanf("%d",&k);  
            printf("\nEnter the element to be inserted:");  
            scanf("%d",&item);  
            j=*y-1;  
            if(*y==size)  
                {  
                printf("Array Overflow\n");  
                }  
            else  
                {  
                while(j>=k)  
                    {  
                        x[j+1]=x[j];  
                        j=j-1;  
                    } 
x[k]=item;  
*y=*y+1; 
printf("INSERTED\n");  
}  
}  
void delete(int *x,int *y)  
{  
 
int k,item;  
printf("Enter the position to be deleted:");  
scanf("%d",&k);  
item=x[k];  
for(int i=k;i<*y-1;i++)  
{  
 
x[i]=x[i+1];
}  
*y=*y-1;  
printf("\n DELETED\n");  
}