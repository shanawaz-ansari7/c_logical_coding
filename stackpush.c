#include<stdio.h>
#define N 5
void push();
int stack[N];
int top=-1;

int main()
{
    push();
    return 0;
}

void push()
{    
if(top==N)
{
    printf("stack is full::");
}
else{
for(int i=1;i<=5;i++)
{
    top++;
    printf("enter your data::");
    scanf("%d",&stack[top]);
}
}
}