// stack oluşturmak, dizi oluşturmak, statik hafıza
#include <stdio.h>
#include <stdlib.h>
int MAXSIZE = 8;
int stack[8];
int top = -1;

// dizi ile stack işlemleri
int isempty()
{
    if (top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isfull()
{
    if (top == MAXSIZE)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int peek()
{
    return stack[top];
}

void push(int data)
{
    if (!isfull())
    {
        top = top + 1;
        stack[top] = data;
    }
    else
    {
        printf("Full\n");
    }
}

int pop()
{
    int data;
    if (!isempty())
    {
        data = stack[top];
        top = top - 1;
        return data;
    }
    else
    {
        printf("empty\n");
    }
}

// stack oluşturmak, linkli liste kullanarak, dinamik hafıza
typedef struct snode
{
    int data;
    struct snode *ptr;
}stack;
stack *top1, *top0, *temp;

int peek()
{
    return (top0->data);
}

void push(int data)
{
    if (top0 == NULL)
    {
        top0 = (struct node *)malloc(1 * sizeof(struct node));
        top0->ptr = NULL;
        top0->data = data;
    }
    else
    {
        temp = (struct node *)malloc(1 * sizeof(struct node));
        temp->ptr = top0;
        temp->data = data;
        top0 = temp;
    }
    count++;
}

int pop()
{
    int ret;
    top1 = top0;
    if (top1 == NULL)
    {
        printf("\n stack is empty");
        return -1;
    }
    else
    {
        top1 = top1->ptr;
        ret = top0->data;
        printf("\npopped value: %d", top0->data);
        free(top);
        top0 = top1;
        count--;
        return ret;
    }
}

int isEmpty()
{
    if (top == NULL)
    {
        printf("\n stack is empty");
        return 1;
    }
    else
    {
        printf("stack is not empty. ");
        return 0;
    }
}

void destroy()
{

    top1 = top0;
    while (top1 != NULL)
    {
        top1 = top0->ptr;
        free(top);
        top0 = top1;
        top1 = top1 -> ptr;
    }
    free(top1);
    top0 = NULL;
    printf("\n All elements in the stack are destroyed.");
    count = 0;
}

void stack_count()
{
    printf("Eleman sayisi: %d", count);
}

void create()
{
    top = NULL;
}




int count = 0;
