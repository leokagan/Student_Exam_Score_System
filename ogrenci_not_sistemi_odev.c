#include<stdio.h>

#define isim_uzunlugu 50
#define Gecme_notu 60

int main() {

    //     GİRİŞ KISMI      //
    int ogrenci_sayisi,secim;
    printf("-------  ÖĞRENCİ NOT SİSTEMİ -------\n");
         printf("\n");

   do {
       printf("ÖĞRENCİ SAYISINI GİRİNİZ:");
       scanf("%d",&ogrenci_sayisi);
       printf("\n");

       if (ogrenci_sayisi <= 0) {
           printf("XX--- HATA ÖĞRENCİ SAYISI 0 VEYA NEGATİF DEĞER OLAMAZ TEKRAR DENEYİNİZ ---XX\n");
           printf("\n");
       }

   }while (ogrenci_sayisi <= 0);

    //     ÖĞRENCİ ADI VE NOTU ALMA KISMI   //

    char isimler[ogrenci_sayisi][isim_uzunlugu];
    int notlar[ogrenci_sayisi] , i;

    printf("--- ÖĞRENCİLERİN ADINI-SOYADINI VE NOTUNU GİRİNİZ ---\n");
    for (i=0; i <ogrenci_sayisi ;i++) {

        printf("\n%d. ÖĞRENCİNİN ADI ", i + 1);
        scanf(" %49[^\n]", isimler[i]);

        printf("%s ADLI ÖĞRENCİNİN NOTU ", isimler[i]);
        scanf("%d", &notlar[i]);

    }
    printf("\n");

    //  MENÜ  //

    int menü_secim;
    do {

        printf("-------  ÖĞRENCİ NOT SİSTEMİ -------\n");
        printf("\n");
        printf("1. NOTLARI LİSTELE\n");
        printf("2. SINIF ORTALAMASINI HESAPLA\n");
        printf("3. EN YÜKSEK NOTU BUL\n");
        printf("4. EN DÜŞÜK NOTU BUL\n");
        printf("5. GEÇEN VE KALAN ÖĞRENCİ SAYISI\n");
        printf("  ---   ÇIKIŞ İÇİN 0 GİRİNİZ  ---   \n");
        printf("\n");
        printf("İŞLEM SEÇİNİZ: ");
        scanf("%d", &secim);
        printf("\n");



    }while (menü_secim !=0);

}


