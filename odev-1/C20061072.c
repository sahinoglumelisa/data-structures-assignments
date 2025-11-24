#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
} Node;
Node *head3, *tail3 = NULL;
Node *head1, *tail1 = NULL;
Node *head2, *tail2 = NULL;

void NodeEkle1(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    if (head1 == NULL)
    {
        head1 = newNode;
        tail1 = newNode;
    }
    else
    {
        tail1->next = newNode;
        tail1 = newNode;
    }
}
void NodeEkle2(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    if (head2 == NULL)
    {
        head2 = newNode;
        tail2 = newNode;
    }
    else
    {
        tail2->next = newNode;
        tail2 = newNode;
    }
}
void NodeEkle3(int data)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = data;
    newNode->next = NULL;
    if (head3 == NULL)
    {
        head3 = newNode;
        tail3 = newNode;
    }
    else
    {
        tail3->next = newNode;
        tail3 = newNode;
    }
}

// 3) Üç adet çarkı, ortak sayı ve 1-N arası rasgele üreteceğiniz sayılarla oluşturup ilk durumlarını ekrana yazdıran fonksiyonu yazınız.

void yazdir()
{
    Node *current = head1;
    printf("\nbirinci carktaki sayilar: \n");
    while (current != NULL)
    {
        printf("%d ", current->data);
        current = current->next;
    }

    Node *current2 = head2;
    printf("\nikinci carktaki sayilar: \n");
    while (current2 != NULL)
    {
        printf("%d ", current2->data);
        current2 = current2->next;
    }

    Node *current3 = head3;
    printf("\nUcuncu carktaki sayilar: \n");
    while (current3 != NULL)
    {
        printf("%d ", current3->data);
        current3 = current3->next;
    }
}

// 4) Çarklardaki ortak sayıyı ve her çarktaki yerini bulan ve yazdıran fonksiyonu yazınız.

void ortaknerde(int anahtar)
{
    int i = 0;
    int j = 0;
    int k = 0;
    printf("\nOrtak sayi: %d\n", anahtar);
    Node *current1 = head1;
    printf("\nBirinci carktaki yeri: ");
    while (current1->data != anahtar)
    {
        current1 = current1->next;
        i++;
    }
    printf("%d\n", i);

    Node *current2 = head2;
    printf("ikinci carktaki yeri: ");
    while (current2->data != anahtar)
    {
        current2 = current2->next;
        j++;
    }
    printf("%d\n", j);

    Node *current3 = head3;
    printf("Ucuncu carktaki yeri: ");
    while (current3->data != anahtar)
    {
        current3 = current3->next;
        k++;
    }
    printf("%d\n", k);
    i, j, k = 0;
}

// 5) Ortak sayı için ikinci ve üçüncü çarkların hangi yöne ne kadar
// döndürülmeleri gerektiğini bulan ve ekrana yazdıran fonksiyonu yazınız

void nereyedonecek(int anahtar, int M)
{
    int i = 0;
    Node *current1 = head1;
    while (current1->data != anahtar)
    {
        current1 = current1->next;
        i++;
    }

    Node *current2 = head2;
    int j = 0;
    while (current2->data != anahtar)
    {
        current2 = current2->next;
        j++;
    }

    Node *current3 = head3;
    int k = 0;
    while (current3->data != anahtar)
    {
        current3 = current3->next;
        k++;
    }
    int t = M / 2 - 1;

    printf("\nikinci carkin hareket edecegi yon: ");
    if (abs(j - i) <= M / 2 && j - i > 0)
    {
        printf("--sola dogru %d adim--", abs(j - i));
    }
    // k iden önceyse ama aralarında çok mesafe yoksa
    if (abs(j - i) <= M / 2 && j - i < 0)
    {
        printf("--saga dogru %d adim--", abs(j - i));
    }
    // k iden sonraysa ama aralarında  mesafe varsa
    if (abs(j - i) > M / 2 && j - i > 0)
    {

        printf("--saga dogru %d adim--", M - abs(j - i));
    }
    // k iden önceyse ama aralarında mesafe varsa
    if (abs(j - i) > M / 2 && j - i < 0)
    {

        printf("--sola dogru %d adim--", M - abs(j - i));
    }

    printf("\nucuncu carkin hareket edecegi yon: ");
    // k iden sonraysa  aralarında çok mesafe yoksa
    if (abs(k - i) <= M / 2 && k - i > 0)
    {
        printf("--sola dogru %d adim--", abs(k - i));
    }
    // k iden önceyse  aralarında çok mesafe yoksa
    if (abs(k - i) <= M / 2 && k - i < 0)
    {
        printf("--saga dogru %d adim--", abs(k - i));
    }
    // k iden sonraysa  aralarında  mesafe varsa
    if (abs(k - i) > M / 2 && k - i > 0)
    {

        printf("--saga dogru %d adim--", M - abs(k - i));
    }
    // k iden önceyse  aralarında mesafe varsa

    if (abs(k - i) > M / 2 && k - i < 0)
    {

        printf("--sola dogru %d adim--", M - abs(k - i));
    }
    i, j, k = 0;
}

// 6) Döndürme hareketleri sonucunda çarkların son halini alt alta ekrana yazdıran fonksiyonu oluşturunuz.
void dondurveyazdir(int anahtar, int M)
{
    int i = 0;
    int j = 0;
    int k = 0;
    int sayac = 0;

    Node *current1 = head1;

    while (current1->data != anahtar)
    {
        current1 = current1->next;
        i++;
    }

    // i, ortak sayinin oldugu index
    Node *current2 = head2;

    while (current2->data != anahtar)
    {
        current2 = current2->next;
        j++;
    }
    Node *ortak2 = current2;

    // ortak nodeu tutuyor

    // j, ortak sayinin oldugu index

    while (current2->next != NULL)
    {
        current2 = current2->next;
    }
    // head'e bagliyorum (current su an son dugum), yuvarlak oluyor yani
    current2->next = head2;
    // if i-j <= o zaman i-j sonraki head
    // i-j > M/2 o zaman M- i-j sonraki head

    if (j > i)
    {
        for (sayac = 1; sayac < M -abs(j - i); sayac++)
        {
            ortak2 = ortak2->next;
        }
    }
    else
    {
        for (sayac = 1; sayac < abs(j - i); sayac++)
        {
            ortak2 = ortak2->next;
        }
    }
    head2 = ortak2->next;

    ortak2->next = NULL;

    Node *yazdir = head2;
    printf("\ndondukten sonra ikinci carktaki sayilar: \n");
    while (yazdir != NULL)
    {
        printf("%d ", yazdir->data);
        yazdir = yazdir->next;
    }

    Node *current3 = head3;

    while (current3->data != anahtar)
    {
        current3 = current3->next;
        k++;
    }
    Node *ortak3 = current3;
    // ortak nodeu tutuyor

    // k, ortak sayinin oldugu index

    while (current3->next != NULL)
    {
        current3 = current3->next;
    }
    // head'e bagliyorum (current su an son dugum), yuvarlak oluyor yani
    current3->next = head3;

    // ortaktan j-i sonraki head olcak

    if (j > i)
    {
        for (sayac = 1; sayac < M -abs(j - i); sayac++)
        {
            ortak3 = ortak3->next;
        }
    }
    else
    {
        for (sayac = 1; sayac < abs(j - i); sayac++)
        {
            ortak3 = ortak3->next;
        }
    }

    head3 = ortak3->next;

    ortak3->next = NULL;

    Node *digerinideyazdir = head3;
    printf("\ndondukten sonra ucuncu carktaki sayilar: \n");
    while (digerinideyazdir != NULL)
    {
        printf("%d ", digerinideyazdir->data);
        digerinideyazdir = digerinideyazdir->next;
    }
}

int N, M, sayi, i, j, n1, n2, n3, unique, anahtar = 1;
int arsiv[300], sira[40];
int main()
{

    // 1) Giriş bilgisi olarak kullanıcıdan N ve M değerlerini alınız.

    printf("Kac adet sayi olusturulsun?\n");
    scanf("%d", &M);
    while (M == 0 || M >= 100)
    {
        printf("Girdiginiz sayi 0dan buyuk, 100den kucuk olmali.\n");
        printf("Kac adet sayi olusturulsun?\n");
        scanf("%d", &M);
    }

    printf("Sayilar kaca kadar olusturulsun?\n");
    scanf("%d", &N);

    while (N < M * 3 + 3)
    {
        printf("Girdiginiz sayi en az %d olmali.\n", M * 3 + 3);
        printf("Sayilar kaca kadar olusturulsun?\n");
        scanf("%d", &N);
    }

    // 2) Ortak sayıyı (1…N arasındaki sayıları kullanarak) rastgele üretiniz.
    anahtar = (rand() % N) + 1;
    for (i = 0; i < 3; i++)
    {
        do
        {
            unique = 1;
            sayi = rand() % M;
            for (j = 0; (j < i) && unique == 1; j++)
            {
                if (sayi == sira[j])
                {
                    unique = 0;
                }
            }
        } while (unique == 0);

        sira[i] = sayi;
    }

    for (i = 0; i < M * 3; i++)
    {
        do
        {
            unique = 1;
            sayi = rand() % N;
            for (j = 0; (j < i) && unique == 1; j++)
            {
                if (sayi == arsiv[j] || sayi == anahtar)
                {
                    unique = 0;
                }
            }
        } while (unique == 0);

        arsiv[i] = sayi;
    }

    arsiv[sira[0]] = anahtar;
    arsiv[sira[1] + M] = anahtar;
    arsiv[sira[2] + 2 * M] = anahtar;

    for (i = 0; i < M; i++)
    {
        NodeEkle1(arsiv[i]);
    }
    for (i = M; i < 2 * M; i++)
    {
        NodeEkle2(arsiv[i]);
    }
    for (i = 2 * M; i < 3 * M; i++)
    {
        NodeEkle3(arsiv[i]);
    }
    i, j = 0;
    yazdir();
    ortaknerde(anahtar);
    nereyedonecek(anahtar, M);
    dondurveyazdir(anahtar, M);
    return 0;
}
