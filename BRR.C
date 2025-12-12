#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct BstNode
{
    int data;
    struct BstNode* left;
    struct BstNode* right;
}BstNode;

BstNode* GetNewNode(int data)
{
    BstNode* newNode = (BstNode*)malloc(sizeof(BstNode));
    newNode -> data = data;
    newNode -> left = NULL;
    newNode -> right = NULL;
    return newNode;
}

BstNode* Insert(BstNode* root, int data)
{
    if(root==NULL)
    {
        root = GetNewNode(data);
        return root;
    }
    else if(data <= root->data)
    {
        root->left = Insert(root->left,data);
    }
    else
    {
        root->right = Insert(root->right,data);
    }
    return root;
}

bool Search(BstNode* root,int data)
{
    if(root == NULL)
    {
        return false;
    }
    else if(root->data == data)
    {
        return true;
    }
    else if(data <= root->data)
    {
        return Search(root->left,data);
    }
    else
    {
        return Search(root->right,data);
    }
}

BstNode* Delete(BstNode* root, int data)
{
  if(root == NULL)
  {
      return root;
  }
  else if(data < root->data)
  {
      root->left = Delete(root->left,data);
  }
  else if(data > root->data)
  {
      root->right = Delete(root->right,data);
  }
  else
  {
      if(root->left == NULL && root->right == NULL) //Case 1 : No child
      {
          free(root);
          root = NULL;
      }
      else if(root->left == NULL) //Case 2 : one child
      {
          struct BstNode *temp = root;
          root = root->right;
          free(temp);
      }
      else if(root->right == NULL)
      {
          struct BstNode *temp = root;
          root = root->left;
          free(temp);
      }
      else //Case 3 : Two children
      {
        struct BstNode *temp = FindMin(root->right);
        root->data = temp->data;
        root->right = Delete(root->right,temp data);
      }
  }
  return root;
}

int FindMin(BstNode* root)
{
    if(root == NULL)
    {
        printf("Tree is empty");
        return -1;
    }
    while(root->left != NULL)
    {
        root = root->left;
    }
    return root->data;
}

int FindMax(BstNode* root)
{
    if(root == NULL)
    {
        printf("Tree is empty");
        return -1;
    }
    while(root->right != NULL)
    {
        root = root->right;
    }
    return root->data;
}
void Preorder(BstNode *root)
{
    if(root == NULL) return;
    printf("%c",root->data);
    Preorder(root->left);
    Preorder(root->right);
}
void Inorder(BstNode *root)
{
    if(root == NULL) return;
    Inorder(root->left);
    printf("%c",root->data);
    Inorder(root->right);
}
void Postorder(BstNode *root)
{
    if(root == NULL) return;
    Postorder(root->left);
    Postorder(root->right);
    printf("%c",root->data);
}
}
int main()
{
    BstNode* root = NULL; // creating an empty tree
    root = Insert(root,15);
    root = Insert(root,10);
    root = Insert(root,20);
    root = Insert(root,25);
    root = Insert(root,8);
    root = Insert(root,12);
    int number;
    printf("Number to be searched");
    scanf("%d",&number);
	if(Search(root,number) == true)
    {
        printf("Found");
    }
	else
    {
        printf("Not found");
    }
}
