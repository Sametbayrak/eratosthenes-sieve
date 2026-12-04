#include <stdio.h>

#define MAX 1000

// Eratosthenes Kalburu algoritmasi
void kalbur(int sayi, int asal[]) {

    // Butun sayilari baslangicta asal kabul et
    for (int i = 0; i <= sayi; i++) {
        asal[i] = 1;
    }

    // 0 ve 1 asal degildir
    asal[0] = 0;
    asal[1] = 0;

    // Sayinin karekokune kadar kontrol et
    for (int i = 2; i <= sayi / i; i++) {

        // Eger sayi hala asal ise katlarini ele
        if (asal[i] == 1) {

            for (int j = i * i; j <= sayi; j += i) {
                asal[j] = 0;
            }
        }
    }
}

int main(void) {

    int alinanSayi;
    int sayac = 0;

    // Dizi
    static int asal[MAX + 1];

    printf("Bir sayi girin (2-%d): ", MAX);

    // Kullanici girisini kontrol et
    if (scanf("%d", &alinanSayi) != 1) {
        printf("Hatali giris!\n");
        return 1;
    }

    if (alinanSayi < 2 || alinanSayi > MAX) {
        printf("Sayi 2 ile %d arasinda olmalidir.\n", MAX);
        return 1;
    }

    // Algoritmayi calistir
    kalbur(alinanSayi, asal);

    // Asal sayilari ekrana yazdir
    printf("\n2 ile %d arasindaki asal sayilar:\n",
           alinanSayi);

    for (int i = 2; i <= alinanSayi; i++) {

        if (asal[i] == 1) {
            printf("%d ", i);
            sayac++;
        }
    }

    printf("\n\nToplam %d asal sayi bulundu.\n", sayac);

    return 0;
}