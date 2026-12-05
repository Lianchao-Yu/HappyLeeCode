#include <stdio.h>
#include <stdlib.h>

typedef struct DNode
{
    int data;
    struct DNode *next;
    struct DNode *prev;
} DNode;

void insertHeadNode(DNode **head, int value);

int main()
{
    DNode *head = NULL;
    insertHeadNode(&head, 3);
    insertHeadNode(&head, 2);
    insertHeadNode(&head, 1);
    insertHeadNode(&head, 0);

    // 1.print
    DNode *temp = head;
    DNode *tail = NULL;
    while (temp != NULL)
    {
        printf("%d->", temp->data);
        if (temp->next == NULL)
            tail = temp;
        temp = temp->next;
    }
    printf("\n");
    while (tail != NULL)
    {
        printf("%d->", tail->data);
        tail = tail->prev;
    }

    // 2.release node
    DNode *CutCurrent, *nextNode;
    CutCurrent = head;
    while (CutCurrent != NULL)
    {
        nextNode = CutCurrent->next;
        free(CutCurrent);
        CutCurrent = nextNode;
        head = NULL;

        // 3.
    }
}

void insertHeadNode(DNode **head, int value)
{
    DNode *newDNode = (DNode *)malloc(sizeof(DNode));
    if (newDNode == NULL)
        return;

    newDNode->data = value;
    newDNode->prev = NULL;
    newDNode->next = *head;

    if (*head != NULL)
    {
        (*head)->prev = newDNode; // notice the priority of  "-> "and "*"
    }
    *head = newDNode;
}

void deleteNode(DNode **head, int targetValue)
{
    DNode *temp = *head;
    //case 0: protect opearation
    if(head==NULL || *head==NULL)return;

    // case 1:delete the head node
    if ((*head)->data==targetValue)
    {
        *head=(*head)->next;
        if(*head!=NULL)
        {    
            (*head)->prev=NULL;
        }
        free(temp);
    }
    

    // case 2:delete the middle node
    while (temp != NULL && targetValue != temp->data)
    {
        temp = temp->next;
    }
    
    //case 3:cannot find the target value
    if(temp==NULL)
    {
        return;
    }

    
    temp->prev->next = temp->next;

    if (temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    free(temp);
}

