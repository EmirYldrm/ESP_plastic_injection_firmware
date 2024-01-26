# Akil Plastik Enjeksiyon Makinesi Firmware



## Seri Haberleşme API Komutları
  - Esp32 ile motorlar ve limit switchler kontrol ediliyor. 
  
  - Bu komutlar herhangi bir seri 
  haberleşme gerçekleştirebilen cihaz vasıtası ile proses ayarı ve kontrol gerçekleştirilebilir.
  
  - Ayrıca bu listeye farklı komutlar da eklenebilir. Fakat implemente edilmesi gerekmektedir.
  
### Proses Başlatma/Bitirme Komutları
    'B' : Prosesi başlatma komutu
    'W' : Prosesi bekletme komutu
    'C' : Prosesi iptal etme komutu
    'D' : Proses devam komutu
    'R' : Kartı resetleme komutu

### Sıcaklık Ayar Komutları
    'S1' : Sıcaklık ayarı 1
    'S2' : Sıcaklık ayarı 2
    'S3' : Sıcaklık ayarı 3

### Proses Ayar Komutları
    'PH' : Parça hacim komutu 
    'PU' : Prosesin tekrar sayısı ayar komutu
    'PO' : Prosesin oran ayar komutu
    'PS' : Enjekte edilirken uygulanacak hız komutu
    'PD' : Havuz dolum yapılırken uygulanacak hız komutu
    'PP' : Parça düşürme pin uzunluğu ayar komutu
    'PF' : Parça düşürme tekrar sayısı
    'PM' : Kalıbın, minimumdan pin aktivasyon mesafesine kadar olan uzunluk
    'KK' : Kalıp motorunu manuel kontrol etme komutu
    'K0' : Kalıp motorunun bulunduğu konumu sıfırlar
    'E0' : Enjeksiyon motorunun bulunduğu konumu sıfırlar 
    'EE' : Enjeksiyon motorunu manuel kontrol etme komutu
    'PA' : Parça enjekte edildikten sonra kalıpta soğuması için beklemesi gereken süre
    'PX' : Geri emiş set komutu
