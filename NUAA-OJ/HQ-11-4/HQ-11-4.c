#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
  int val;
  struct Node *nextNode;
} Node;

void deleteNode(Node *previousNodeToDelete);

int main() 
{
  int sizeOfNode, toDelVal;
  scanf("%d %d", &sizeOfNode, &toDelVal);

  if (sizeOfNode <= 0) {
    printf("EMPTY\n");
    return 0;
  }

  Node *firstNode = malloc(sizeof(Node));
  scanf("%d", &firstNode->val);
  Node *lastNode = firstNode;

  for (int i = 0; i < sizeOfNode - 1; i++) {
    Node *tempNode = malloc(sizeof(Node));
    lastNode->nextNode = tempNode;
    scanf("%d", &tempNode->val);
    lastNode = tempNode;
  }

  lastNode->nextNode = NULL;

  int deleteNum = 0;
  Node *search = firstNode;

  while (search != NULL && search->nextNode != NULL) {
    if (search->nextNode->val == toDelVal) {
      deleteNode(search);
      deleteNum++;
    } else {
      search = search->nextNode;
    }
  }

  if (firstNode->val == toDelVal) {
    deleteNum++;
    Node *tempNode = firstNode;
    firstNode = firstNode->nextNode;
    free(tempNode);
  }

  if (deleteNum == sizeOfNode) {
    printf("EMPTY\n");
  } else {
    search = firstNode;
    do {
      printf("%d ", search->val);
      search = search->nextNode;
    } while (search != NULL);
  }

  while (firstNode != NULL) {
    Node *temp = firstNode;
    firstNode = firstNode->nextNode;
    free(temp);
  }

  return 0;
}

void deleteNode(Node *previousNodeToDelete) // DeleteNextNode
{
  Node *toDeleteNode = previousNodeToDelete->nextNode;
  previousNodeToDelete->nextNode = toDeleteNode->nextNode;
  // free(previousNodeToDelete ->nextNode);
  // previousNodeToDelete ->nextNode = NULL;
  free(toDeleteNode);
  toDeleteNode = NULL;
}
