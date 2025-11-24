#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// video linkini pdfe eklemeyi unuttum ama online.yildizda var, buraya da ekliyorum
// https://youtu.be/m-_idx39f-A



// agactaki nodelari tanimladim. her node
// kelimenin sonu ise bi bool degeri tutuyor, harfin kendisini tutuyor, her node 10 tane olasi cocuk icin pointer tutuyor
typedef struct TrieNode
{
    bool isEndOfWord;
    char *word;
    struct TrieNode *children[10]; // 10 rakam
} TrieNode;


//burda node'ları olusturdum, en basta hepsi bos, hicbiri kelimenin sonunu tutmuyor, hepsinin cocuk nodelari da null
TrieNode *createNode()
{
    TrieNode *newNode = (TrieNode *)malloc(sizeof(TrieNode));
    newNode->word = NULL;
    newNode->isEndOfWord = false;

    for (int i = 0; i < 10; i++)
    {
        newNode->children[i] = NULL;
    }

    return newNode;
}
// O(1)

//bir kelimeyi bu agaca eklemek icin bu fonksiyonu kullandim. fonksiyon kelimenin her harfini ilgili sayi olarak aliyor ve 
// root null ise bu sayiyi root olarak aliyor, root null degil ise ilgili sayiyi index olarak kullanarak children dizisindeki 
// ilgili cocugu yaratiyor. kelime bitene kadar cocuk nodelar olusuyor, kelime bitince o node'daki kelimenin sonu true oluyor ve word kisminda kelime yer aliyor
void insertWord(TrieNode *root, char *word)
{
    int i, index;
    TrieNode *currentNode = root;

    for (i = 0; word[i] != '\0'; i++)
    {
        if (word[i] == '#')
        {
            index = 0;
        }
        if (word[i] == 'a' || word[i] == 'b' || word[i] == 'c')
        {
            index = 2;
        }
        if (word[i] == 'd' || word[i] == 'e' || word[i] == 'f')
        {
            index = 3;
        }
        if (word[i] == 'g' || word[i] == 'h' || word[i] == 'i')
        {
            index = 4;
        }
        if (word[i] == 'j' || word[i] == 'k' || word[i] == 'l')
        {
            index = 5;
        }
        if (word[i] == 'm' || word[i] == 'n' || word[i] == 'o')
        {
            index = 6;
        }
        if (word[i] == 'p' || word[i] == 'r' || word[i] == 's' || word[i] == 'q')
        {
            index = 7;
        }
        if (word[i] == 't' || word[i] == 'u' || word[i] == 'v')
        {
            index = 8;
        }
        if (word[i] == 'w' || word[i] == 'x' || word[i] == 'y' || word[i] == 'z')
        {
            index = 9;
        }
        if (currentNode->children[index] == NULL)
        {
            currentNode->children[index] = createNode();
        }

        currentNode = currentNode->children[index];
    }

    if (currentNode->isEndOfWord == true)
    {
        currentNode->children[0] = createNode();
        currentNode->children[0]->isEndOfWord = true;
        currentNode->children[0]->word = word;
    }
    else
    {
        currentNode->isEndOfWord = true;
        currentNode->word = word;
    }
}
// o(n)


//kelimeyi ararken sayiyi char olarak alip tek tek en soldan inte cevirerek nodelari kontrol ediyorum, eger sayilarin bitisinde kelimeninsonu true ise kelimeyi bastiriyor. diger turlu hata veriyor
void searchWord(TrieNode *root, char *word)
{
    int i, index;

    TrieNode *currentNode = root;

    for (i = 0; word[i] != '\0'; i++)
    {
        index = word[i] - '0';

        if (currentNode->children[index] == NULL)
        {
            printf("\nSozlukte %s numarali bir kelime yok.", word);
            return;
        }

        currentNode = currentNode->children[index];
    }
    if (currentNode->isEndOfWord)
    {
        printf("\n");
        printf(currentNode->word);

        if (currentNode->children[0] != NULL)
        {   printf("\n");
            printf(currentNode->children[0]->word);
            return;
        }
        
    }

    else
    {
        printf("\nSozlukte %s numarali bir kelime yok.", word);
    }
    return;
}

//o(n)


int main()
{
    //tek tek elle almak denerken cok uzun suruyordu :D bunun karmasikligi kelimenin uzunlugu ile orantili, kelime uzadikca for loop daha cok donuyor. dolayisiyle genel karmasiklik o(n) 
    struct TrieNode *root = createNode();
    insertWord(root, "az");
    insertWord(root, "gala");
    insertWord(root, "hala");
    insertWord(root, "kar");
    insertWord(root, "kaz");
    insertWord(root, "kaya");
    insertWord(root, "kaza");
    insertWord(root, "kazi");
    insertWord(root, "kazan");
    insertWord(root, "tek");
    insertWord(root, "tel");
    insertWord(root, "tela");
    insertWord(root, "ter");
    insertWord(root, "yama");
    insertWord(root, "yoga");
    insertWord(root, "zona");
    searchWord(root, "29");
    searchWord(root, "837");
    searchWord(root, "5292");
    searchWord(root, "52926");
    searchWord(root, "926");
    searchWord(root, "42521");
    searchWord(root, "2980");
    searchWord(root, "84");
    searchWord(root, "835");
    searchWord(root, "9642");
    searchWord(root, "92");
    return 0;
}