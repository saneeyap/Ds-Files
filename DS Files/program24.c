#include <stdio.h> 
int q[20], front = -1, rear = -1; 
int stack[20], top = -1; 
int a[20][20], vis[20]; 
void enqueue(int item); 
int dequeue(); 
void bfs(int s, int n); 
void push(int item); 
int pop(); 
void dfs(int s, int n); 
int main() { 
int n, i, j, s, ch; 
char c, dummy; 
printf("ENTER THE NUMBER OF VERTICES: "); 
scanf("%d", &n); 
for (i = 1; i <= n; i++) { 
for (j = 1; j <= n; j++) {
   printf("ENTER 1 IF %d HAS AN EDGE WITH %d ELSE 0: ", i, j); 
            scanf("%d", &a[i][j]); 
        } 
    } 
    printf("\nTHE ADJACENCY MATRIX IS:\n"); 
    for (i = 1; i <= n; i++) { 
        for (j = 1; j <= n; j++) { 
            printf("%d ", a[i][j]); 
        } 
        printf("\n"); 
    } 
    do { 
        for (i = 1; i <= n; i++) 
            vis[i] = 0; 
        front = rear = top = -1; 
        printf("\nMENU"); 
        printf("\n1. BFS"); 
        printf("\n2. DFS"); 
        printf("\nENTER YOUR CHOICE: "); 
        scanf("%d", &ch); 
        printf("ENTER THE SOURCE VERTEX: "); 
        scanf("%d", &s); 
        switch (ch) { 
            case 1:  bfs(s, n); 
                break;
case 2:    dfs(s, n); 
break; 
default: 
printf("INVALID CHOICE"); 
} 
printf("\nDO YOU WANT TO CONTINUE (Y/N)? "); 
scanf("%c", &dummy); 
scanf("%c", &c); 
} while (c == 'Y' || c == 'y'); 
return 0; 
} 
void bfs(int s, int n) { 
int i, p; 
enqueue(s); 
vis[s] = 1; 
while ((p = dequeue()) != 0) { 
printf("%d ", p); 
for (i = 1; i <= n; i++) { 
if (a[p][i] == 1 && vis[i] == 0) { 
enqueue(i); 
vis[i] = 1; 
}}} 
for (i = 1; i <= n; i++) 
if (vis[i] == 0) 
bfs(i, n);
} 
void enqueue(int item) { 
if (rear == 19) 
return; 
if (front == -1) 
front = 0; 
q[++rear] = item; 
} 
int dequeue() { 
if (front == -1 || front > rear) 
return 0; 
return q[front++]; 
} 
void dfs(int s, int n) { 
int i, k; 
push(s); 
vis[s] = 1; 
while ((k = pop()) != 0) { 
printf("%d ", k); 
for (i = 1; i <= n; i++) { 
if (a[k][i] == 1 && vis[i] == 0) { 
push(i); 
vis[i] = 1; 
}   }    } 
for (i = 1; i <= n; i++)
if (vis[i] == 0) 
dfs(i, n); 
} 
void push(int item) { 
if (top == 19) 
return; 
stack[++top] = item; 
} 
int pop() { 
if (top == -1) 
return 0; 
return stack[top--]; 
} 