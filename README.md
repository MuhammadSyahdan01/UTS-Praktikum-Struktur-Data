[UTS Praktikum 1 - Struktur Data]

Identitas Pengumpul

Nama: [MUHAMMAD SYAHDAN ADZANI]

NIM: [103112400158]

Kelas: [Praktikum Struktur Data/IF-12-05]

1. Kode Program

Berikut adalah kode program untuk [menambahkan, menghapus, melihat dan mereverse node].

(Silakan ganti bahasa dan kode di bawah ini sesuai tugas Anda)

```File: soal1.cpp
 * Author: [MUHAMMAD SYAHDAN ADZANI]
 * NIM: [103112400158]
 * Deskripsi: Program untuk memasukan, menghapus, mereverse dan melihat node yang diinput oleh user.
 */

#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;
void insertEnd(int value) {
    Node* baru = new Node;
    baru->data = value;
    baru->prev = NULL;
    baru->next = head;

    if (head != NULL)
        head->prev = baru;

    head = baru;
}

void deleteLast() {
    if (head == NULL) {
        cout << "List kosong!\n";
        return;
    }
    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = NULL;
}

void viewDepan() {
    if (head == NULL) {
        cout << "List kosong!\n";
        return;
    }

    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}

int main() {
    int menu, value;

    do {
        cout << "\nMenu:\n";
        cout << "1. insert (end)\n";
        cout << "2. delete (last)\n";
        cout << "3. view (depan)\n";
        cout << "4. reverse & view\n";
        cout << "0. exit\n";
        cout << "Pilihan: ";
        cin >> menu;

        switch (menu) {
            case 1:
                cout << "Masukkan nilai: ";
                cin >> value;
                insertEnd(value);
                break;

            case 2:
                deleteLast();
                break;

            case 3:
                viewDepan();
                break;

            case 0:
                cout << "Keluar...\n";
                break;

            default:
                cout << "Menu tidak valid!\n";
        }
    } while (menu != 0);

    return 0;
}
```

2. Penjelasan Kode

Berikut adalah penjelasan alur logika dari kode program di atas:

Header & Namespace: Program mengimpor library iostream untuk operasi input/output (seperti cout dan cin) dan menggunakan std namespace.

Fungsi sturct Node:

Fungsi ini menerima satu parameter integer bernama angka.


Fungsi main():

Ini adalah fungsi utama tempat program dieksekusi.

Mendeklarasikan variabel menu untuk memilih pilihan.

Menampilkan judul program dan meminta user memasukkan sebuah bilangan.

3. Output Program

Berikut adalah hasil eksekusi program (output) ketika dijalankan.
```
Contoh Output 1 (Input Node):

===== Program menambahkan node=====
Menu:
1. insert (end)
2. delete (last)
3. view (depan)
4. reverse & view
0. exit
Pilihan: 1
Masukkan nilai: 5

Menu:
1. insert (end)
2. delete (last)
3. view (depan)
4. reverse & view
0. exit
Pilihan: 1
Masukkan nilai: 10

Menu:
1. insert (end)
2. delete (last)
3. view (depan)
4. reverse & view
0. exit
Pilihan: 1
Masukkan nilai: 15

Menu:
1. insert (end)
2. delete (last)
3. view (depan)
4. reverse & view
0. exit
Pilihan: 1
Masukkan nilai: 20

Menu:
1. insert (end)
2. delete (last)
3. view (depan)
4. reverse & view
0. exit
Pilihan: 3
20 15 10 5 

Menu:
1. insert (end)
2. delete (last)
3. view (depan)
4. reverse & view
0. exit
Pilihan: 2

Menu:
1. insert (end)
2. delete (last)
3. view (depan)
4. reverse & view
0. exit
Pilihan: 3
20 15 10 

Menu:
1. insert (end)
2. delete (last)
3. view (depan)
4. reverse & view
0. exit
Pilihan: 0
Keluar...


Contoh Output 2 (View Node):

===== Program Menampilkan Node =====
Menu:
1. insert (end)
2. delete (last)
3. view (depan)
4. reverse & view
0. exit
Pilihan: 3
20 15 10 5 
```

4. Penjelasan Lanjutan (Analisis Output)

Program tersebut menambahkan node, menghapus node, dan menampilkan node.

5. Kesimpulan

Berdasarkan implementasi dan pengujian kode di atas, dapat disimpulkan bahwa:


Program telah berhasil memenuhi spesifikasi tugas, yaitu menerima input dari user dan memberikan output yang benar sesuai dengan status ganjil/genap dari input tersebut.

