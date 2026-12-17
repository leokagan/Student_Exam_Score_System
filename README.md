# Öğrenci Not Yönetim Sistemi / Student Grading System (C)

![Language](https://img.shields.io/badge/Language-C-blue)
![Version](https://img.shields.io/badge/Version-v1.0.0-green)

> > **🇹🇷 Türkçe** | **[🇬🇧 English](README_EN.md)**
---

## 🇹🇷 Türkçe

C programlama dili kullanılarak geliştirilen, modüler ve menü tabanlı **Öğrenci Not Yönetim Sistemi**. Uygulama, kullanıcıdan dinamik olarak alınan öğrenci sayısı ve sınav notları üzerinde temel istatistiksel işlemleri gerçekleştirir.

### ✨ Özellikler
* **Dinamik Öğrenci Kaydı:** Kullanıcı tarafından belirlenen öğrenci sayısına (`ogrenci_sayisi`) göre diziler çalışma zamanında oluşturulur.
* **Girdi Doğrulama:** `0` veya negatif öğrenci sayısı girilmesi `do-while` döngüsüyle engellenir.
* **Boşluklu Ad-Soyad Desteği:** `scanf(" %49[^\n]", isimler[i])` ile tampon (buffer) sorunları olmadan birden fazla kelimeden oluşan isimler okunur.
* **Modüler Fonksiyon Yapısı (`switch-case`):**
  1. **Notları Listele (`notlari_Listele`):** Tüm öğrencilerin ad-soyad ve notlarını sırayla listeler.
  2. **Sınıf Ortalaması (`ortalama_Hesapla`):** Notların ortalamasını `float` hassasiyetle (`%.2f`) hesaplar.
  3. **En Yüksek Not (`en_yuksek_bul`):** En yüksek notu ve bu notu alan öğrenciyi bulur.
  4. **En Düşük Not (`en_dusuk_bul`):** En düşük notu ve bu notu alan öğrenciyi bulur.
  5. **Geçen ve Kalan Sayısı (`gecen_kalan`):** Geçme notunu (`60`) baz alarak `[GECTI]` / `[KALDI]` durumlarını ve toplam sayıları raporlar.
  0. **Çıkış:** Kullanıcı `0` girene kadar menü döngüsü devam eder; geçersiz seçimlerde uyarı mesajı gösterilir.



