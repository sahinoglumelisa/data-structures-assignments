#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;
//O(1)


// en başta linkli listeyi oluşturmak için
void *createLinkedList(int i)
{
    Node *head = NULL;
    head = (Node *)malloc(sizeof(Node));
    head->data = i;
    head->next = NULL;
}
//  O(N)


// matrix sifirlamak icin fonksyion
void matrisSifirla(int matris[50][50])
{
    int i, j;
    for (i = 0; i < 50; i++)
    {
        for (j = 0; j < 50; j++)
        {
            matris[i][j] = 0;
        }
    }
}
//O(N^2)


// son nodeu bulmak için fonksiyon
Node *findTail(Node *n)
{
    while (n->next != NULL)
    {
        n = n->next;
    }
    return n;
}
// O(N)



// linkli listeyi bastirmak icin fonksiyon
void printList(Node *n)
{
    if (n == NULL)
    {
        return;
    }
    while (n != NULL)
    {
        printf(" %d ", n->data);
        n = n->next;
    }
}
// O(N)


void nodeEkle(int index, int N, Node *baskaliste[N], int veri)
{
    Node *current;
    current = baskaliste[index];
    while (current->next != NULL)
    {
        current = current->next;
    }
    // whiledan ciktigina gore curren->next = null, yeni nod ejkicez, bu nodeda gelen veri olcak ve nullu gostercek
    if (veri != index)
    {
        Node *temp = NULL;
        temp = (Node *)malloc(sizeof(Node));
        temp->next = NULL;
        temp->data = veri;
        current->next = temp;
    }
}
// O(N)


void komsulukListe(int index, int actualindex, int N, Node *liste[N], Node *digerliste[N])
{

    int i;
    Node *newhead, *head, *tail;
    head = liste[index];

    if (head != NULL)
    {
        nodeEkle(actualindex, N, digerliste, head->data);
        tail = head->next;
        if (tail == NULL)
        {
            return;
        }
        else
        {
            for (i = 1; i <= N; i++)
            {
                if (liste[i]->data == tail->data && index != i)
                {
                    komsulukListe(i, actualindex, N, liste, digerliste);
                }
            }
        }
    }
}
//O(N^2)


int indegree(Node *ders)
{
    int i = 0;

    if (ders->data == -1)
    {
        return -1;
    }

    while (ders->next != NULL)
    {

        ders = ders->next;
        if (ders->data == -1)
        {
            return i;
        }
        i++;
    }
    return i;
}
// O(N)

void dersSil(Node *head, int value)
{

    if (head == NULL)
    {
        return;
    }

    if ((head)->data == value)
    {
        head->data = -1;
        head->next = NULL;
        return;
    }

    Node *current = head;
    Node *prev = NULL;

    while (current != NULL && current->data != value)
    {
        prev = current;
        current = current->next;
    }

    if (current != NULL)
    {
        current->data = -1;
        current->next = NULL;
    }
    else
    {
        return;
    }
}
// O(N)


int main()
{
    int dersGrafAdMatrix[50][50], i, j, N, sayac, ders, onkosul, listeb[50];

    matrisSifirla(dersGrafAdMatrix);

    // ders sayisi
    printf("\nDers sayinizi giriniz: ");
    scanf("%d", &N);

    // dersler ve on kosullari
    printf("Derslerinizi ve on kosullarinizi giriniz. Islemi bitirmek icin ders sayisinda 0'i tuslayiniz.");
    sayac = 1;
    while (sayac != 0)
    {
        printf("\nDers numarasini giriniz: ");
        scanf("%d", &ders);
        if (ders != 0)
        {
            printf("\nVarsa onkosul giriniz, yoksa 0 giriniz: ");
            scanf("%d", &onkosul);
            dersGrafAdMatrix[ders][onkosul] = 1;
        }
        else
        {
            sayac = 0;
        }
    }

    // N tane ders için N tane linkli liste tutuyor
    Node *linkedLists[N];

    // N tane ders için N tane linkli lister oluşturan for döngüsü
    for (int i = 1; i <= N; i++)
    {
        linkedLists[i] = createLinkedList(i);
    }

    for (i = 1; i <= N; i++)
    {
        for (j = 1; j <= N; j++)
        {
            if (dersGrafAdMatrix[i][j] == 1)
            {
                Node *temp = NULL;
                temp = (Node *)malloc(sizeof(Node));
                temp->data = j;
                temp->next = NULL;
                findTail(linkedLists[i])->next = temp;
            }
        }
    }
    // O(N^2)
    // bu linkli listede index degerinin yanindaki sayi onun onkosulu oldugu dersi gosteriyor

    // diger listeyi guncellemeyi beceremedim haha
    Node *baskaLists[N];

    // N tane ders için N tane linkli lister oluşturan for döngüsü
    for (i = 1; i <= N; i++)
    {
        baskaLists[i] = createLinkedList(i);
    }

    for (i = 1; i <= N; i++)
    {
        komsulukListe(i, i, N, linkedLists, baskaLists);
    }

    printf("\nKomsuluk listesi: \n");
    for (i = 1; i <= N; i++)
    {
        printList(baskaLists[i]);
        printf("\n");
    }

    printf("\nAlinacak dersler");
    int x = 1; //donem sayisi 
    int derssayisi = 0;
    while (derssayisi != N)
    {
        printf("\nDonem-%d: ", x);
        // printf("\nOnkosul sayisi 0 olan dersler \n");
        for (i = 1; i <= N; i++)
        {
            if (indegree(baskaLists[i]) == 0)
            {
                // printf("\nCourse-%d:", i);
                listeb[i] = i; //burda 
                derssayisi++;
            }
        }

        for (i = 1; i <= N; i++)
        {
            if (indegree(baskaLists[i]) == 0)
            {
                if (listeb[i] == i)
                {
                    printf("Course-%d ", i);
                    for (j = 1; j <= N; j++)
                    {
                        dersSil(baskaLists[j], i);
                    }
                }
            }
        }
        for (i = 1; i <= N; i++)
        {
            listeb[i] = 0;
        }
        x++;
    }
//burda isin icinden cikamadim. derssil o(n), n kere donuyor, disarisi da n kere donuyor,
// while da max n kere donuyor
// o(n^4) gibi bir korkuncluk cikarmissam uzulurum haha


    return 0;
}
