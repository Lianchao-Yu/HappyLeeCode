#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct BstNode
{
    int data;
    struct BstNode *leftPtr;
    struct BstNode *rightPtr;

} BstNode;
BstNode *GetBstNode(int val);
BstNode *InsertBstNode(BstNode *root, int val);

void main()
{
    BstNode *root = NULL;
    root = InsertBstNode(root, 15);
    root = InsertBstNode(root, 10);
    root = InsertBstNode(root, 9);
    root = InsertBstNode(root, 20);
}

BstNode *GetBstNode(int val)
{
    BstNode *newBstNode = (BstNode *)malloc(sizeof(BstNode));
    newBstNode->data = val;
    newBstNode->leftPtr = NULL;
    newBstNode->rightPtr = NULL;
    return newBstNode;
}

BstNode *InsertBstNode(BstNode *root, int val)
{
    if (root == NULL)
    {
        root = GetBstNode(val);
        return root;
    }

    // determine the position of subtree
    // Apply recursion
    if (val >= root->data)
    {
        root->rightPtr = InsertBstNode(root->rightPtr, val);
    }
    else
    {
        root->leftPtr = InsertBstNode(root->leftPtr, val);
    }

    return root;
}

int BstSearch(BstNode *root, int compr)
{
    if (root == NULL)
    {
        return false;
    } // 1.not found

    if (compr < root->data)
    {
        return BstSearch(root->leftPtr, compr);
    } // 2.search on the left
    else if (compr > root->data)
    {
        return BstSearch(root->rightPtr, compr);
    } // 3.search on the right

    else
        return true; //.find the target
}

// 1. Apply while loop to find minum number
int FindMin(BstNode *root)
{
    BstNode *current = root;
    if (current == NULL)
    {
        return -1; // if is an empty tree
    }

    while (current->leftPtr != NULL)
    {
        current = current->leftPtr;
    }
    return current->data;
}

// 2. Recursion implemention
int FindMin(BstNode *root)
{
    BstNode *current = root;
    if (current == NULL)
    {
        return -1; // if is an empty tree
    }

    if (current->leftPtr != NULL)
    {
        return FindMin(current->leftPtr);
    }

    return current->data;
}
int FindHeight(BstNode *root)
{
    if (root == NULL)
        return -1;

    int Max = FindHeight(root->leftPtr) >= FindHeight(root->leftPtr) ? FindHeight(root->leftPtr) : FindHeight(root->rightPtr);
    return Max + 1;
}

void BstTravel_DLR(BstNode *root)
{
    if (root == NULL)
        return;

    printf("%d", root->data);      // Root node
    BstTravel_DLR(root->leftPtr);  // Left node
    BstTravel_DLR(root->rightPtr); // Right node
}

void BstTravel_LDR(BstNode *root)
{
    if (root == NULL)
        return;
        

    BstTravel_LDR(root->leftPtr);  // Right node
    printf("%d", root->data);      // Root node
    BstTravel_LDR(root->rightPtr); // Right node
}
void BstTravel_LRD(BstNode *root)
{
    if (root == NULL)
        return;

    BstTravel_LRD(root->leftPtr);  // Left node
    BstTravel_LRD(root->rightPtr); // Right node
    printf("%d", root->data);      // Root node
}

// Delete the whole tree
BstNode *Delete(BstNode *root)
{
    if (root == NULL)
        return;

    if (root->leftPtr != NULL)
        Delete(root->leftPtr);
    if (root->rightPtr != NULL)
        Delete(root->rightPtr);
    return root;
}

// Determine if a tree is BST: Solution 1, Time complexity is O(N^2)

BstNode *IsBST(BstNode *root)
{
    if (root == NULL)
        return true;

    if (LeftSubTreeLesser(root->leftPtr, root->data) &&
        RightSubTreeGreater(root->rightPtr, root->data) &&
        IsBST(root->leftPtr) &&
        IsBST(root->rightPtr))    //make sure each subtree is BST
    {
        return true;
    }
    else
        return false;
}

bool LeftSubTreeLesser(BstNode *root, int rootVal)   //Notice: The root is corresponding to the root of subtree
{
    if (root == NULL)
        return true;
    if (root->data <= rootVal &&
        LeftSubTreeLesser(root->leftPtr, rootVal) &&
        LeftSubTreeLesser(root->rightPtr, rootVal))
    {
        return true;
    }
    else
        return false;
}

bool RightSubTreeGreater(BstNode *root, int rootVal)
{
    if (root == NULL)
        return true;
    if (root->data > rootVal &&
        RightSubTreeGreater(root->leftPtr, rootVal) &&
        RightSubTreeGreater(root->rightPtr, rootVal))
    {
        return true;
    }
    else
        return false;
}


//Solution 2, Time complexity is O(N)
bool IsBst_Simplify(BstNode* root, int max, int min){
    if(root==NULL) return true;
    
    if(root->data>min && root->data<max &&
        IsBst_Simplify(root->leftPtr,root->data,min)&&
        IsBst_Simplify(root->rightPtr,max,root->data)){
            return true;
        }
    else return false;

}
bool IsBst_CallSimplify(BstNode* root){
    return IsBst_Simplify(root, INT_MAX,INT_MIN);  //The first node can by any numberical value
}

BstNode* DeleteNode(BstNode* root, int data){

    if(root==NULL)return root;
    else if(data<root->data) root->leftPtr=DeleteNode(root->leftPtr,data);
    else if(data>root->data) root->rightPtr=DeleteNode(root->rightPtr,data);
    else{   //find the node going to be deleted

    //case 0: No child
        if(root->leftPtr==NULL && root->rightPtr==NULL) {
            free(root); 
            root=NULL;
        }

    //case 1:One child
        else if(root->rightPtr==NULL){
            BstNode* temp=root;
            root=root->leftPtr;
            free(temp);
        }
        else if(root->leftPtr==NULL){
            BstNode *temp=root;
            root=root->rightPtr;
            free(temp);

        }
    //case 2:Two child
        if(root->leftPtr!=NULL && root->rightPtr!=NULL){
            int minRightTree=FindMin(root->rightPtr);
            root->data=minRightTree;
            root->rightPtr=DeleteNode(root->rightPtr,minRightTree);
        }

    }

}


