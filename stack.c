#include <stdio.h>

#define max 6
int stack[max], top = -1;

int isfull()
{
    return (top == max - 1);
}

int isempty()
{
    return (top == -1);
}

void push(int value)
{
    if (isfull())
        printf("Stack Overflow\n");
    else
    {
        top++;
        stack[top] = value;
    }
}

int pop()
{
    if (isempty())
    {
        printf("Stack Underflow\n");
        return -1;
    }
    else
    {
        return stack[top--];
    }
}

int peek()
{
    if (isempty())
    {
        printf("Stack Empty\n");
        return -1;
    }
    else
    {
        return stack[top];
    }
}

void display()
{
    int i;
    if (isempty())
        printf("Stack Empty\n");
    else
    {
        printf("Stack elements:\n");
        for (i = top; i >= 0; i--)
            printf("%d ", stack[i]);
        printf("\n");
    }
}

int main()
{
    push(5);
    push(10);
    push(6);
    push(15);

    display();

    printf("Top element: %d\n", peek());
    printf("Popped: %d\n", pop());

    display();
    return 0;
}