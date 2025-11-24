
# Proje: Telefon Keypad → Trie ile Sözlük Eşleme

Bu klasör, Veri Yapıları dersine ait proje dosyalarını içerir. Projenin amacı, bir telefon tuş takımına (keypad) girilen sayısal dizinin sözlükteki olası kelime karşılıklarını Trie (prefix tree) veri yapısı kullanarak bulmaktır.

## Tuş Eşlemesi
Telefon keypad'inde her rakam bazı harfleri temsil eder 

- `0` : `#`
- `1` : `ÇĞÜŞ`
- `2` : `ABC`
- `3` : `DEF`
- `4` : `GHI`
- `5` : `JKL`
- `6` : `MNO`
- `7` : `PQRS`
- `8` : `TUV`
- `9` : `WXYZ`

Örnek: "baza" → `2292`, "gaye" → `4292`.

## Proje Açıklaması

1. Bir sözlük dosyasından kelimeler okunur ve boş bir Trie yapısına yerleştirilir.
2. Her Trie düğümü bir karakteri ve o karakterin sözlükteki kelime sonu olup olmadığını tutar. Trie düğümlerinde ayrıca o düğüme karşılık gelen rakamsal değer (telefon tuşu) saklanır.
3. Kullanıcı bir rakam dizisi girdiğinde (ör. `5292`), Trie üzerinde en yüksek anlamlı basamaktan (soldan sağa) başlayarak arama yapılır ve sözlükte karşılığı olan kelimeler ekrana yazdırılır.

Özel durum: Aynı rakam dizisi sözlükte birden fazla kelimeye denk geliyorsa, ilk kelimenin bulunduğu dallarda normal harfler kullanılır; ondan sonraki kelimeler için ortak düğümde `#` işaretiyle gösterim kullanılır (örnek: `5292` → "kaya", "kaza").

Trie yapısı N-ary tree olarak modellenmiştir; her düğümün 0–9 arasında (maks 10) alt düğümü olabilir.

## Dosyalar

- `20061072.c` — Projenin C kaynağı (tek dosya). Trie oluşturma, sözlük yükleme ve sorgu (rakam dizisi → kelime) işlevlerini içerir.
- `20061072.pdf` ve ek PDF'ler — Proje raporu / açıklama ve ek dokümanlar (arşiv amaçlı).

## Derleme ve Çalıştırma (Windows, GCC)

PowerShell veya benzeri bir terminalde:

```powershell
cd "data structures assignments\\project"
gcc 20061072.c -o 20061072.exe
.\\20061072.exe
```

## Örnek Kullanım

Program çalıştırıldığında interaktif olarak sorgular girilebilir:

```
> Çıkmak için 'q' yazınız.
> 837
Ter
> 5292
Kaya
Kaza
> 52926
Kazan
> 926
Sözlükte bu sayının karşılığı bir kelime yoktur.
> 42521
Sözlükte bu sayının karşılığı bir kelime yoktur.
> 2980
Sözlükte bu sayının karşılığı bir kelime yoktur.
> 84
Sözlükte bu sayının karşılığı bir kelime yoktur.
> q
```