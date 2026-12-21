# Gün Sonraki Tarih Hesabı

Verilen bir tarihten `k` gün sonrasını, ay ve yıl geçişleriyle artık yılları hesaba katarak bulan C programı.

## Ne Yapar?

- Tarihi (`gun ay yil`) ve gün sayısını `k` (0–10000) okur
- `k` gün sonraki tarihi `GG.AA.YYYY` biçiminde yazar
- 31 Nisan, 29 Şubat 2100 gibi geçersiz tarihler için `Gecersiz tarih` mesajı verir
- `k` aralık dışındaysa `Gecersiz gun sayisi` mesajı verir

## Nasıl Çalışır?

- `artik_yil(int yil)`: 4'e bölünüp 100'e bölünmeyen ya da 400'e bölünen yıllar artık yıldır.
- `ay_gun_sayisi(int ay, int yil)`: `switch` ile ayın kaç gün çektiğini döndürür. Şubat ayı artık yılda 29 gündür.
- `sonraki_gun(int *gun, int *ay, int *yil)`: tarihi **göstergeler üzerinden yerinde** bir gün ileri alır. Ay sonu geçilince ay, yıl sonu geçilince yıl artar.

`main` bu fonksiyonu döngüyle `k` kez çağırır.

> `*gun++` ile `(*gun)++` aynı şey değildir: ilki göstergeyi, ikincisi gösterilen değeri artırır.

## Örnekler

```
Tarih (gun ay yil) ve gun sayisi: 12 12 2026 13
13 gun sonra: 25.12.2026
```

| Girdi | Sonuç |
|---|---|
| `28 2 2024 1` | `29.02.2024` |
| `28 2 2026 1` | `01.03.2026` |
| `31 12 2026 1` | `01.01.2027` |
| `1 1 2026 365` | `01.01.2027` |
| `31 4 2026 1` | `Gecersiz tarih` |
| `29 2 2100 1` | `Gecersiz tarih` |

## Derleme ve Çalıştırma

GCC ile:

```bash
gcc -Wall -std=c17 -o gun_sonraki_tarih_hesabi gun_sonraki_tarih_hesabi.c
./gun_sonraki_tarih_hesabi          # Windows: gun_sonraki_tarih_hesabi.exe
```

Herhangi bir C derleyicisiyle (GCC, Clang, MSVC) veya Code::Blocks, Dev-C++, VS Code gibi bir IDE ile de derlenebilir. Sadece standart `stdio.h` kütüphanesi kullanılır.
