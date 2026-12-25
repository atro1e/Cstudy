#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int id;
    struct Node *next;
}Node;

int main()
{
    int size ;
    scanf("%d",&size);

    Node *Head = malloc(sizeof(Node));
    Node *Tail = Head;

    scanf("%d",&Head -> id);

    for (int i = 0; i < size - 1; i++) {
    Node *temp = malloc(sizeof(Node));
    scanf("%d",&temp ->id);
    Tail ->next = temp;
    Tail = temp;
    }

    Tail -> next = NULL;

    Node *Current = Head;
    do {
    printf("%d ",Current ->id);
    Current = Current -> next;
    }while (Current -> next != NULL);

    Current = Head;
    Node *FreeTemp = Current;
    while (Current ->next != NULL) {
    
    }
}

