#include <stdio.h>

#define isim_uzunlugu 50
#define Gecme_notu 60

void notlari_Listele(char isimler[][isim_uzunlugu], int notlar[], int boyut);
float ortalama_Hesapla(int notlar[], int boyut);
void en_yuksek_bul(char isimler[][isim_uzunlugu], int notlar[], int boyut);
void en_dusuk_bul(char isimler[][isim_uzunlugu], int notlar[], int boyut );
void gecen_kalan(char isimler[][isim_uzunlugu],int notlar[], int boyut);

int main() {
    //     GİRİŞ KISMI      //
    int ogrenci_sayisi, secim;
    printf("-------  OGRENCI NOT SISTEMI -------\n\n");

    do {
        printf("OGRENCI SAYISINI GIRINIZ: ");
        scanf("%d", &ogrenci_sayisi);
        printf("\n");

        if (ogrenci_sayisi <= 0) {
            printf("XX--- HATA: OGRENCI SAYISI 0 VEYA NEGATIF DEGER OLAMAZ, TEKRAR DENEYINIZ ---XX\n\n");
        }
    } while (ogrenci_sayisi <= 0);

    //     ÖĞRENCİ ADI VE NOTU ALMA KISMI   //
    char isimler[ogrenci_sayisi][isim_uzunlugu];
    int notlar[ogrenci_sayisi], i;

    printf("--- OGRENCILERIN ADINI-SOYADINI VE NOTUNU GIRINIZ ---\n");
    for (i = 0; i < ogrenci_sayisi; i++) {
        printf("\n%d. OGRENCININ ADI: ", i + 1);
        scanf(" %49[^\n]", isimler[i]);

        printf("%s ADLI OGRENCININ NOTU: ", isimler[i]);
        scanf("%d", &notlar[i]);
    }
    printf("\n");

    //  MENÜ  //
    do {
        printf("-------  OGRENCI NOT SISTEMI -------\n\n");

        printf("1. NOTLARI LISTELE\n");
        printf("2. SINIF ORTALAMASINI HESAPLA\n");
        printf("3. EN YUKSEK NOTU BUL\n");
        printf("4. EN DUSUK NOTU BUL\n");
        printf("5. GECEN VE KALAN OGRENCI SAYISI\n\n");
        printf("------- ÇIKMAK İÇİNN 0 GİRİNİZ -------\n\n");

        printf("ISLEM SECINIZ: ");
        scanf("%d", &secim);
        printf("\n");

        switch (secim) {
            case 1:
                printf("----- OGRENCI NOTLARI -----\n");
                printf("\n");
                notlari_Listele(isimler, notlar, ogrenci_sayisi);
                break;

            case 2:
                printf("----- SINIF ORTALAMASI -----\n");
                printf("\n");
                printf("Sinif Ortalamasi: %.2f\n", ortalama_Hesapla(notlar, ogrenci_sayisi));
                break;

            case 3:
                printf("----- EN YÜKSEK NOT -----\n");
                printf("\n");
                en_yuksek_bul(isimler,notlar,ogrenci_sayisi);
                break;

            case 4:
                printf("----- EN DÜŞÜK NOT -----\n");
                printf("\n");
                en_dusuk_bul(isimler,notlar,ogrenci_sayisi);
                break;

            case 5:
                printf("----- GECEN VE KALAN DURUMU -----\n");
                printf("\n");
                gecen_kalan(isimler,notlar,ogrenci_sayisi);
                break;

            case 0:
                printf("\n");
                printf("PROGRAMDAN ÇIKILIYOR...\n");
                break;

            default:
                printf("\n");
                printf("Gecersiz secim! Lutfen 0-5 arasi bir deger giriniz.\n");
        }
        printf("\n");
    } while (secim != 0);

    return 0;
}




void notlari_Listele(char isimler[][isim_uzunlugu], int notlar[], int boyut) {
    for (int i = 0; i < boyut; i++) {
        printf("%d. %s: %d\n", i + 1, isimler[i], notlar[i]);
    }
}

float ortalama_Hesapla(int notlar[], int boyut) {
    int toplam = 0;
    for (int i = 0; i < boyut; i++) {
        toplam += notlar[i];
    }
    return (float)toplam / boyut;
}

void en_yuksek_bul(char isimler[][isim_uzunlugu], int notlar[], int boyut ) {
    int max_ındex = 0;
    int i;
    for ( i = 1; i < boyut; i++) {
        if (notlar[i] > notlar[max_ındex]) {
            max_ındex = i;
        }
    }
    printf("EN YUKSEK NOT: %d (%s)\n", notlar[max_ındex], isimler[max_ındex]);
}
void en_dusuk_bul(char isimler[][isim_uzunlugu], int notlar[], int boyut ) {
    int min_index = 0;
    int i;
    for ( i = 1; i < boyut; i++) {
        if (notlar[i] < notlar[min_index]) {
            min_index = i;
        }
    }
    printf("EN YUKSEK NOT: %d (%s)\n", notlar[min_index], isimler[min_index]);
}
void gecen_kalan(char isimler[][isim_uzunlugu],int notlar[], int boyut) {
    int gecen=0 ,kalan=0,i;
    for (i=0; i<boyut; i++){
        if (notlar[i]>=Gecme_notu) {
            printf("[GECTI] %s (%d)\n", isimler[i], notlar[i]);
            gecen++;
        }
        else {
            printf("[KALDI]] %s (%d)\n", isimler[i], notlar[i]);
            kalan++;
        }
    }
    printf("GECEN:  %d\n", gecen);
    printf("KALDI:  %d\n", kalan);
}




