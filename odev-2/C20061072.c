#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int N, M, j, k, p, i, s, gecici= 0;
int list[100], meyvesayi[100];

typedef struct snode
{
    int data;
    struct snode *ptr;
} stack;
stack *top0, *top1, *top2, *temp;

void push1(int data)
{
    if (top1 == NULL)
    {
        top1 = (stack *)malloc(1 * sizeof(stack));
        top1->ptr = NULL;
        top1->data = data;
    }
    else
    {
        temp = (stack *)malloc(1 * sizeof(stack));
        temp->ptr = top1;
        temp->data = data;
        top1 = temp;
    }
}

void push2(int data)
{
    if (top2 == NULL)
    {
        top2 = (stack *)malloc(1 * sizeof(stack));
        top2->ptr = NULL;
        top2->data = data;
    }
    else
    {
        temp = (stack *)malloc(1 * sizeof(stack));
        temp->ptr = top2;
        temp->data = data;
        top2 = temp;
    }
}

int pop1()
{
    int ret;
    top0 = top1;
    if (top1 == NULL)
    {
        return -1;
    }
    else
    {
        top0 = top0->ptr;
        ret = top1->data;
        free(top1);
        top1 = top0;

        return ret;
    }
}

int pop2(int i)
{
    int ret;
    top0 = top2;
    if (top0 == NULL)
    {
        return -1;
    }
    else
    {
        top0 = top0->ptr;
        ret = top2->data;
        printf("\n%d. meyve: %d", i + 1, top2->data);
        free(top2);
        top2 = top0;

        return ret;
    }
}

// 2) BST için structure yapısını tanımlayınız.
typedef struct node *ptrtree;
typedef struct node
{
    int data;
    int kalan_guc;
    ptrtree left, right;
} Node;

// 3)Ağacı üretirken linkli liste veri yapısından
// faydalanınız.

ptrtree createTree(int data)
{
    ptrtree T = (ptrtree)malloc(sizeof(Node));
    T->data = data;
    T->left = NULL;
    T->right = NULL;
    T->kalan_guc = data;
    return T;
}

ptrtree insert(ptrtree node, int data)
{
    if (node == NULL)
    {
        return createTree(data);
    }
    if (data <= node->data)
    {
        node->left = insert(node->left, data);
    }
    else if (data > node->data)
    {
        node->right = insert(node->right, data);
    }

    return node;
}
void visit(ptrtree t)
{
    printf("%d\n", t->data);
}
// BST yapısının bozulmaması için meyve düşene kadar ilk değerini kaybetmeyiniz.
void health(ptrtree t)
{
    printf("Kalan can: %d\n", t->kalan_guc);
}

// Her turda ağacın son halini gösteriniz.
void inTraverse(ptrtree t)
{
    if (t == NULL)
    {
        return;
    }
    inTraverse(t->left);
    visit(t);
    inTraverse(t->right);
}

ptrtree find(ptrtree root, int data)
{
    if (root == NULL)
    {
        return NULL;
    }
    if (root->data > data)
    {
        return find(root->left, data);
    }
    if (root->data < data)
    {
        return find(root->right, data);
    }
    else
    {
        return root;
    }
}

ptrtree findMin(ptrtree node)
{
    ptrtree current = node;
    while (current && current->left != NULL)
    {
        current = current->left;
    }
    return current;
}
ptrtree delete(ptrtree T, int data)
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

ptrtree root, nod = NULL;

int main()
{

    // 1) Giriş bilgisi olarak kullanıcıdan N (maksimum meyve ağırlığı) ve
    // M (meyve adedi) değerlerini alınız.

    printf("Maksimum meyve agirligi?\n");
    scanf("%d", &N);
    while (N < 1)
    {
        printf("Meyve agirligi 0'dan kucuk olamaz.\n");
        printf("Maksimum meyve agirligi?\n");
        scanf("%d", &N);
    }

    printf("Meyve adedi?\n");
    scanf("%d", &M);
    while (M < 1)
    {
        printf("Meyve adedi 0'dan kucuk olamaz.\n");
        printf("Meyve adedi?\n");
        scanf("%d", &M);
    }

    srand(time(0));

    // BST’yi rastgele üreteceğiniz değerler ile oluşturunuz.

    for (i = 0; i < N; i++)
    {
        list[i] = i + 1;
    }
    for (i = 0; i < M; i++)
    {
        j = i + rand() % (N - i);
        gecici = list[i];
        list[i] = list[j];
        list[j] = gecici;
        meyvesayi[i] = list[i];
    }

    root = insert(root, meyvesayi[0]);
    for (i = 1; i < M; i++)
    {
        insert(root, meyvesayi[i]);
    }

    printf("Agacin degerleri:\n");
    inTraverse(root);
    printf("\n");
    s = M;
    while (s != 0)
    {
        // 5) Her turda kullanıcıdan vurmak istediği meyvenin değerini (k) ve atış gücünü (p) alınız.
        printf("Hangi meyveyi vurmak istiyorsunuz?\n");
        scanf("%d", &k);
        while (find(root, k) == NULL)
        {
            printf("\nBu meyve yok, baska seciniz.\n");
            printf("\nHangi meyveyi vurmak istiyorsunuz?\n");
            scanf("%d", &k);
        }

        nod = find(root, k);
        printf("\nKac gucle vurmak istiyorsunuz?\n");
        scanf("%d", &p);
        nod->kalan_guc = nod->kalan_guc - p;
        if (nod->kalan_guc <= 0)
        {
            root = delete (root, k);
            printf("\nMeyveyi dusurdunuz!\n");
            push1(nod->data);
            s = s - 1;
        }
        else
        {
            health(nod);
        }
        printf("\nAgactaki meyveler:\n");
        inTraverse(root);
    }

    printf("Meyvelerin hepsi dustu!\n");
    for (i = 0; i < M; i++)
    {
        push2(pop1());
    }
    for (i = 0; i < M; i++)
    {
        pop2(i);
    }
    system("pause");
    return 0;
}
