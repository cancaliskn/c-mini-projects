# C Mini Projeleri ve Algoritma Çalışmaları

Bu depo, C programlama dili ile geliştirilmiş seçilmiş mini konsol projelerini, klasik algoritma uygulamalarını ve dizi/matris çalışmalarını içermektedir.

## Klasör Yapısı

```text
c-mini-projects/
├── mini-projects/
├── algorithms/
├── arrays-and-matrices/
├── .gitignore
└── README.md
```

## Projeler ve Dosyalar

### Mini Projeler (`mini-projects/`)

| Dosya | Açıklama |
| :--- | :--- |
| [atm_banking_system.c](mini-projects/atm_banking_system.c) | Menü tabanlı ATM simülasyonu (para çekme, yatırma, bakiye sorgulama, yetersiz bakiye ve geçersiz giriş kontrolleri) |
| [calculator.c](mini-projects/calculator.c) | `switch-case` tabanlı, sıfıra bölme korumalı dört işlem hesap makinesi |
| [grade_calculator.c](mini-projects/grade_calculator.c) | Sınav puanını (0–100) harf notuna dönüştüren not hesaplama programı |
| [greenhouse_temp_controller.c](mini-projects/greenhouse_temp_controller.c) | Sera sıcaklık izleme, optimum aralık bildirimi ve limit aşımında güvenlik kapatma simülasyonu |

### Algoritmalar (`algorithms/`)

| Dosya | Açıklama |
| :--- | :--- |
| [prime_numbers_in_range.c](algorithms/prime_numbers_in_range.c) | Kullanıcıdan alınan iki sayı arasındaki tüm asal sayıları bulan program |
| [fizzbuzz.c](algorithms/fizzbuzz.c) | Klasik FizzBuzz algoritması (1–50) |
| [positive_number_accumulator.c](algorithms/positive_number_accumulator.c) | `0` girilene kadar negatif sayıları atlayarak (`continue`) pozitif sayıları toplayan program |
| [multiplication_table.c](algorithms/multiplication_table.c) | İç içe döngülerle 1–10 arası çarpım tablosu üretici |

### Diziler ve Matrisler (`arrays-and-matrices/`)

| Dosya | Açıklama |
| :--- | :--- |
| [left_shift_array.c](arrays-and-matrices/left_shift_array.c) | Dizi elemanlarını dairesel olarak bir konum sola kaydırma |
| [find_max_element.c](arrays-and-matrices/find_max_element.c) | Bir dizideki en büyük elemanı bulma |
| [count_occurrences.c](arrays-and-matrices/count_occurrences.c) | Bir dizide belirli bir sayının kaç kez geçtiğini sayma |
| [matrix_row_sums.c](arrays-and-matrices/matrix_row_sums.c) | 3×3 matristeki her satırın toplamını ayrı ayrı hesaplama |

## Derleme ve Çalıştırma

Herhangi bir dosyayı `gcc` ile derleyip çalıştırmak için:

```bash
gcc mini-projects/atm_banking_system.c -o atm_banking_system
./atm_banking_system
```

Windows PowerShell / CMD üzerinde:

```powershell
gcc mini-projects\atm_banking_system.c -o atm_banking_system.exe
.\atm_banking_system.exe
```

---

# C Mini-Projects & Algorithm Exercises

This repository contains a curated collection of C console mini-projects, classic algorithm implementations, and array/matrix exercises.

## Folder Structure

```text
c-mini-projects/
├── mini-projects/
├── algorithms/
├── arrays-and-matrices/
├── .gitignore
└── README.md
```

## Projects & Files

### Mini-Projects (`mini-projects/`)

| File | Description |
| :--- | :--- |
| [atm_banking_system.c](mini-projects/atm_banking_system.c) | Menu-driven ATM simulator supporting withdrawals, deposits, balance checks, and input/overdraft validation |
| [calculator.c](mini-projects/calculator.c) | `switch-case` four-operation calculator with division-by-zero protection |
| [grade_calculator.c](mini-projects/grade_calculator.c) | Exam score (0–100) to letter-grade converter with range validation |
| [greenhouse_temp_controller.c](mini-projects/greenhouse_temp_controller.c) | Greenhouse temperature monitor with optimum-range alerts and over-limit shutdown logic |

### Algorithms (`algorithms/`)

| File | Description |
| :--- | :--- |
| [prime_numbers_in_range.c](algorithms/prime_numbers_in_range.c) | Finds all prime numbers between two user-specified integers |
| [fizzbuzz.c](algorithms/fizzbuzz.c) | Classic FizzBuzz implementation (1–50) |
| [positive_number_accumulator.c](algorithms/positive_number_accumulator.c) | Sums positive integers until `0` is entered while skipping negative inputs via `continue` |
| [multiplication_table.c](algorithms/multiplication_table.c) | Nested-loop 1–10 multiplication table generator |

### Arrays & Matrices (`arrays-and-matrices/`)

| File | Description |
| :--- | :--- |
| [left_shift_array.c](arrays-and-matrices/left_shift_array.c) | Circularly shifts array elements one position to the left |
| [find_max_element.c](arrays-and-matrices/find_max_element.c) | Finds the maximum element in an array |
| [count_occurrences.c](arrays-and-matrices/count_occurrences.c) | Counts occurrences of a target value inside an array |
| [matrix_row_sums.c](arrays-and-matrices/matrix_row_sums.c) | Computes the sum of each row in a 3×3 matrix |

## Compilation & Usage

Compile and run any program with `gcc`:

```bash
gcc mini-projects/atm_banking_system.c -o atm_banking_system
./atm_banking_system
```

On Windows PowerShell / CMD:

```powershell
gcc mini-projects\atm_banking_system.c -o atm_banking_system.exe
.\atm_banking_system.exe
```
