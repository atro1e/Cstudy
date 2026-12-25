#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct Node{
    long long val;
    struct Node *next; 
} Node;



int main()
{
    int size;
    scanf("%d",&size);

    if (size == 0) {
    printf("EMPTY\n");
    return 0;
    }

    Node *pointerToTheLastNode;
    Node *First = malloc(sizeof(Node));
    scanf("%lld",&First->val);

    pointerToTheLastNode = First;
    for (int i = 0; i < size - 1; i++) {
        //////////////////////////
        Node *nextPointer;
        // nextPointer -> next = malloc(sizeof(Node)); 错误的!!!!!
        nextPointer = (Node*)malloc(sizeof(Node));
        //////////////////////////
        scanf("%lld",&nextPointer->val);
        pointerToTheLastNode ->next = nextPointer;
        pointerToTheLastNode = nextPointer;
    }
    pointerToTheLastNode->next = NULL;

    long long sum = 0,max_val = INT_MIN;
    Node *temp = First;
    for (int i = 0; i < size;i++) {
        sum += temp->val;
        if (temp ->val > max_val) {
        max_val = temp->val;
        }
        temp = temp->next;
    }

    printf("%lld %lld",sum,max_val);

    return 0;

}
