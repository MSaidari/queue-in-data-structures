#  Kuyruk (Queue) Veri Yapısı Uygulaması – C Dili

Bu küçük ölçekli uygulama, **C dili** kullanılarak geliştirilmiş bir **kuyruk veri yapısı uygulamasıdır**. Uygulama, **bağlı liste (linked list)** kullanılarak kuyruk mantığıyla çalışmaktadır. Kullanıcı sayıları kuyruğa ekleyebilir, silebilir ve kuyruğun içeriğini listeleyebilir.

##  Projenin Amacı

- **Kuyruk veri yapısını** bağlı liste (linked list) ile gerçekleştirmek
- `struct`, `malloc`, `free` gibi temel C yapılarıyla pratik yapmak
- Ekleme ve silme işlemlerinin kuyruk (FIFO) mantığına uygunluğunu göstermek

##  Kullanılan Yapılar

- `struct` ile node tanımı
- `malloc` / `free` ile dinamik bellek kullanımı
- Pointer ile liste takibi
- Kuyruk mantığı (First-In First-Out)

##  Özellikler

-  Kuyruğa sayı ekleme (enqueue)
-  Kuyruktan sayı silme (dequeue)
-  Kuyruğu listeleme (print)
-  Bellek temizleme işlemleri


##  Derleme ve Çalıştırma (Code::Blocks)

1. Code::Blocks üzerinden yeni bir C projesi oluştur.
2. `main.c`, `queue.c` ve `queue.h` dosyalarını projeye ekle.
3. Projeyi derle (`Build`) ve çalıştır (`Run`) tuşlarına bas.

Alternatif olarak terminal üzerinden:

```bash
gcc main.c queue.c -o queue
./queue


