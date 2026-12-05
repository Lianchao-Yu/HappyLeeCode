#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void HeadInsert(Node **Newhead, int value);
void AnyInsert(Node **head, Node *aimPtr, int p, int value);
void reverseLink(Node **head);

int main()
{
    Node *head = (Node *)malloc(sizeof(Node));
    Node *second = (Node *)malloc(sizeof(Node));
    head->data = 1;
    second->data = 2;

    head->next = second;
    second->next = NULL;

    // head insert
    HeadInsert(&head, 0);

    // insert a node after the second node
    AnyInsert(&head, second, 1, 3);

    // reverse link
    // reverseLink(&head);

    Node *temp = head;

    while (temp != NULL)
    {
        printf("%d—>", temp->data);
        temp = temp->next;
    }

    Node *cut = head;
    Node *nextNode = NULL;
    while (cut != NULL)
    {
        nextNode = cut->next;
        free(cut);
        cut = nextNode;
    }
}
void HeadInsert(Node **Newhead, int value)
{
    Node *headNode = (Node *)malloc(sizeof(Node));

    if (headNode == NULL)
    {
        printf("No memory！\n");
        return;
    }
    headNode->data = value;
    headNode->next = *Newhead;
    *Newhead = headNode;
}

void AnyInsert(Node **head, Node *aimPtr, int p, int value)
{
    Node *temp = *head;
    if (p)
    {
        Node *new = (Node *)malloc(sizeof(Node));
        while (temp != aimPtr)
        {
            temp = temp->next;
        }
        new->data = value;
        new->next = temp->next;
        temp->next = new;
    }

    if (p == 0)
    {
        if (*head == aimPtr)
        {
            Node *new = (Node *)malloc(sizeof(Node));
            new->next = *head;
            new->data = value;
            *head = new;
        }
        else
        {
            while(temp->next!=aimPtr){
                temp=temp->next;
            }
            Node *new = (Node *)malloc(sizeof(Node));
            new->next=aimPtr;
            new->data=value;
            temp->next=new;
        }
    }
}

void deleteNode(Node **head, Node *ptr)
{

    // safety check
    if (head == NULL || *head == NULL || ptr == NULL)
    {
        return;
    }

    // case 1.if delete the head
    if (*head == ptr)
    {
        *head = ptr->next;
        free(ptr);
        return;
    }
    // case 2.if delete the node in middle position
    Node *temp = *head;
    while (temp != NULL && temp->next != ptr)
    {
        temp = temp->next;
    } // travel the link

    if (temp == NULL)
    {
        return;
    }
    temp->next = ptr->next;
    free(ptr);
}

void reverseLink(Node **head)
{
    Node *prev, *current, *nextNode;
    current = *head;
    prev = NULL;

    while (current != NULL)
    {
        nextNode = current->next;
        current->next = prev;
        prev = current;
        current = nextNode;
    }
    *head = prev;
}

//reverse a single link via recursion
 Node *reverseLINK(Node *head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    
    Node *newHead=reverseLINK(head->next);

head->next->next=head;
head->next=NULL;

return newHead;


}

