# Sayı Tahmin Oyunu

Bu proje, C programlama dili ile yazılmış basit bir sayı tahmin oyunudur.

## 🎮 Oyun Hakkında

- Bilgisayar 1-100 arasında rastgele bir sayı seçer
- Kullanıcı bu sayıyı tahmin etmeye çalışır
- Her tahmin sonrası bilgisayar sayının büyük mü küçük mü olduğunu söyler
- Doğru tahmin edildiğinde kaç denemede bulduğu gösterilir

## 📁 Dosyalar

- `sayi_tahmin.c` - Kaynak kod dosyası
- `sayi_tahmin.exe` - Windows için derlenmiş çalıştırılabilir dosya
- `README.md` - Bu dosya

## 🚀 Kurulum ve Çalıştırma

### Gereksinimler
- GCC derleyicisi (MinGW, MSYS2 vb.)

### Derleme
```bash
gcc sayi_tahmin.c -o sayi_tahmin.exe
```

### Çalıştırma
```bash
./sayi_tahmin.exe
```

## 🎯 Nasıl Oynanır

1. Program başladığında 1-100 arasında bir sayı tutulur
2. Tahmininizi girin
3. Program size sayının büyük mü küçük mü olduğunu söyler
4. Doğru tahmin edene kadar devam edin
5. Sonunda kaç denemede bulduğunuz gösterilir

## 💻 Kod Özellikleri

- `rand()` fonksiyonu ile rastgele sayı üretimi
- `srand(time(NULL))` ile her çalıştırmada farklı sayı
- `do-while` döngüsü ile oyun döngüsü
- `if-else` yapısı ile tahmin kontrolü

## 📝 Lisans

Bu proje eğitim amaçlı oluşturulmuştur.

## 👨‍💻 Geliştirici

C programlama dili öğrenimi için oluşturulmuş basit bir proje.

---
**Not:** Bu program C dilinin temel kavramlarını öğrenmek için ideal bir başlangıç projesidir. 