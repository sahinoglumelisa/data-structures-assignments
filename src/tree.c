// Online C compiler to run C program online
#define MAX 100
#include <stdio.h>
#include <stdlib.h>
// linkli liste hali
typedef struct node *tree;
typedef struct node
{
    int data;
    tree left, right;
} node;
tree createTree(int data)
{
    tree T = (tree)mallocc(sizeof(tree));
    T->data = data;
    T->left = NULL;
    T->right = NULL;
    return T;
}

void visit(tree t)
{
    printf("%c\n, t->data");
}

tree insert(tree node, char data)
{
    if (node = NULL)
    {
        return createTree(data);
    }
    if (data < node->data)
    {
        node->left = insert(node->left, data);
    }
    else if (data > node->data)
    {
        node->right = insert(node->right, data);
    }
    return node;
}

tree del(tree root, char data)
{
    if (root == NULL)
    {
        return root;
    }
    if (data < root->data)
    {
        root->left, data;
    }
    else if (data > root->data)
    {
        root->right = del(root->right, data);
    }
    else
    {
        if (root->left == NULL)
        {
            tree temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL)
        {
            tree temp = root->left;
            free(root);
            return temp;
        }
        tree temp = minValueNode(root->right);
        root->data = temp->data;
        root->right = del(root->right, temp->data);
    }
    return root;
}

void preTraverse(tree t)
{
    if (t == NULL)
    {
        return;
    }
    visit(t);
    preTraverse(t->left);
    preTraverse(t->right);
}
void inTraverse(tree t)
{
    if (t = NULL)
    {
        return;
    }
    inTraverse(t -> left);
    visit(t);
    inTraverse(t->right);
}

void postTraverse(tree t)
{
    if (t == NULL)
    {
        return;
    }
    postTraverse(t->left);
    postTraverse(t->right);
    visit(t);
}

tree coppyTree(tree orig)
{
    tree tmp;
    if (orig)
    {
        tmp = (tree)malloc(sizeof(tree));
        tmp->left = copyTree(orig->left);
        tmp -> right = copyTree(orig->right);
        tmp->data = orig->data;
        return tmp;
    }
    return NULL;}

int isEqualTree(tree first, tree second){
        
        return ((!first && !!second) || (first) && (second) && (first->data == second->data) && isEqualTree(first->left, second->left)&& isEqualTree(first->right, second->right));
    }

    tree find(tree root, char data)
    {
        if (root->data > data)
        {
            return find(root->left, data);
        }
        else if (root->data < data)
        {
            return find(root->right, data);
        }
        else
        {
            return root;
        }
    }



tree findMin(tree node)
{
    tree current = node;
    while (current && current->left != NULL)
    {
        current = current->left;
    }
    return current;
}

    tree delete (tree T, char data)
    {
        if (T == NULL)
        {
            return NULL;
        }
        if (data < T->data)
        {
            T->left = delete (T->left, data);
        }
        else if (data > T->data)
        {
            T->right = delete (T->right, data);
        }
        else if (T->left != NULL && T->right != NULL)
        {
            T->data = findMin(T->right)->data;
            T->right = delete (T->right, T->data);
        }
        else
        {
            T = (T->left != NULL) ? T->left : T->right;
        }
        return T;
    }
