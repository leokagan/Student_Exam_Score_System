#include<stdio.h>

#define isim_uzunlugu 50

int main() {

    //     GİRİŞ KISMI      //
    int ogrenci_sayisi,secim;
    printf("-------  ÖĞRENCİ NOT SİSTEMİ -------\n");

    printf("ÖĞRENCİ SAYISINI GİRİNİZ:");
    scanf("%d",&ogrenci_sayisi);

    if (ogrenci_sayisi <= 0) {
        printf("GEÇERSİZ ÖĞRENCİ SAYISI PROGRAM SONLANDIRILIYOR...\n");
        return 1;
    }

    //     ÖĞRENCİ ADI VE NOTU ALMA KISMI   //

    char isimler[ogrenci_sayisi][isim_uzunlugu];
    int notlar[ogrenci_sayisi];



}