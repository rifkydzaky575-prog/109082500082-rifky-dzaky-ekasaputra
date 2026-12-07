# <h1 align="center">Laporan Praktikum Modul 10 - TREE</h1>
<p align="center">Rifky Dzaky Eka Saputra - 109082500082</p>

## Dasar Teori
Tree atau pohon adalah struktur data tidak linear yang menggambarkan hubungan hierarkis antar elemennya [1]. Berbeda dengan array atau linked list yang datanya berurutan lurus, data pada tree tersusun bercabang dari satu titik awal yang disebut root, lalu turun ke node-node di bawahnya. Salah satu bentuk yang paling sering dipakai adalah binary tree, yaitu tree yang setiap node-nya punya maksimal dua anak, yaitu anak kiri (left child) dan anak kanan (right child) [2].

### A. Jenis-jenis Binary Tree<br/>
Binary tree punya beberapa bentuk, tergantung bagaimana node-nya tersusun [1].
#### 1. Full Binary Tree
Binary tree yang setiap node-nya (selain leaf) punya dua anak, dan semua subtree-nya punya panjang path yang sama [1].
#### 2. Complete Binary Tree
Mirip full binary tree, tetapi setiap subtree boleh punya panjang path yang berbeda. Node selain leaf punya 0 atau 2 anak [1].
#### 3. Skewed Binary Tree
Binary tree yang semua node-nya (kecuali leaf) hanya punya satu anak, sehingga bentuknya miring seperti satu garis lurus [1].

### B. Binary Search Tree (BST)<br/>
Binary Search Tree adalah binary tree yang datanya diurutkan dengan aturan tertentu. Nilai di subpohon kiri harus lebih kecil dari node induknya, sedangkan nilai di subpohon kanan harus lebih besar [2]. Aturan ini membuat data lebih cepat dicari dan struktur ini juga dinilai lebih baik daripada penyimpanan dengan tabel atau linked list [1]. Untuk mengunjungi seluruh node dipakai traversal, yaitu PreOrder (root, kiri, kanan), InOrder (kiri, root, kanan), dan PostOrder (kiri, kanan, root) [2]. Hasil InOrder pada BST selalu berurutan dari nilai terkecil sampai terbesar [2]. Operasi utama pada BST ada tiga.
#### 1. Insert (Penyisipan)
Penyisipan dimulai dari root. Jika tree masih kosong, data baru langsung jadi root. Jika tidak, nilai dibandingkan dengan node saat ini, lalu ditaruh di subpohon kiri kalau lebih kecil atau di subpohon kanan kalau lebih besar [2]. Proses ini biasanya ditulis secara rekursif [2].
#### 2. Search (Pencarian)
Pencarian dimulai dengan membandingkan kunci yang dicari dengan kunci di root. Kalau belum cocok, pencarian lanjut ke subpohon kiri atau kanan sampai data ketemu atau sampai node kosong (NULL) [1][2].
#### 3. Delete (Penghapusan)
Penghapusan node harus diikuti penyesuaian struktur tree supaya aturan BST tetap terpenuhi. Kalau node yang dihapus punya anak, posisinya digantikan oleh node yang sesuai dari subpohon terkait [2].

## Guided 1

### 1. rekursif.h

```C++
#ifndef REKURSIF_H
#define REKURSIF_H

//Deklarasi fungsi rekursi pangkat 2
int pangkat_2(int x);

#endif
```
Kode tersebut merupakan header file yang berfungsi untuk mendeklarasikan fungsi rekursif pangkat_2() dengan parameter bertipe integer. Penggunaan #ifndef, #define, dan #endif bertujuan untuk mencegah deklarasi header berulang. Fungsi ini nantinya digunakan untuk menghitung perpangkatan 2 menggunakan konsep rekursi.

### 2. rekursif.cpp

```C++
#include "rekursif.h"

// Implementasi fungsi rekursif pangkat 2.
int pangkat_2(int x) {
    // Kondisi khusus (base case).
    if (x == 0) {
        return 1;
    }
    // Pemanggilan fungsi itu sendiri (recursive case).
    else {
        return 2 * pangkat_2(x - 1);
    }
}
```
Kode tersebut merupakan implementasi fungsi rekursif `pangkat_2()` untuk menghitung perpangkatan 2. Kondisi `if (x == 0)` merupakan *base case* yang menghasilkan nilai 1 sebagai kondisi berhenti, sedangkan bagian `else` merupakan *recursive case* yang memanggil fungsi itu sendiri dengan nilai `x - 1` dan mengalikannya dengan 2 hingga mencapai kondisi berhenti.

### 3. main.cpp

```C++
 #include <iostream>
#include "rekursif.h"

using namespace std;

int main() {
    int x;

    cout << "Menghitung pangkat 2 secara rekursif" << endl;
    cout << "Masukkan nilai x: ";
    cin >> x;

    if (x < 0) {
        cout << "Nilai x harus lebih besar atau sama dengan 0" << endl;
    } else {
        cout << "2^" << x << " = " << pangkat_2(x) << endl;
    }

    return 0;
}
```
Kode tersebut merupakan program utama yang digunakan untuk menghitung pangkat 2 secara rekursif. Program meminta pengguna memasukkan nilai `x`, kemudian memeriksa apakah nilainya negatif. Jika negatif, program menampilkan pesan kesalahan. Jika tidak, program memanggil fungsi `pangkat_2(x)` untuk menghitung hasil perpangkatan dan menampilkannya ke layar.

## Guided 2

### bst.h
```c++
#ifndef BST_H
#define BST_H
#define Nil NULL

#include <iostream>
using namespace std;

typedef struct BST *node;

struct BST
{
    int angka;
    node left, right;
};

typedef node BinTree;

bool isEmpty(BinTree tree);
void createTree(BinTree &tree);
node alokasi(int angka);
void dealokasi(node nodeHapus);

void insertNode(BinTree &tree, node nodeBaru);
void searchByData(BinTree tree, int angka);
void preOrder(BinTree tree);
void inOrder(BinTree tree);
void postOrder(BinTree tree);

bool deleteNode(BinTree &tree, int angka);
node mostRight(BinTree tree);
node mostLeft(BinTree tree);
void deleteTree(BinTree &tree);
int size(BinTree tree);
int height(BinTree tree);
#endif
```
Kode tersebut merupakan header file `BST.h` yang berisi deklarasi struktur data **Binary Search Tree (BST)**. Struktur `BST` memiliki data `angka` serta pointer `left` dan `right` untuk menghubungkan node kiri dan kanan. Selain itu, terdapat deklarasi berbagai fungsi untuk membuat tree, menambahkan data, mencari data, traversal (PreOrder, InOrder, PostOrder), menghapus node, menghitung jumlah node (`size`), dan tinggi tree (`height`). Header ini digunakan agar fungsi-fungsi BST dapat dipanggil pada file program lainnya.

### bst.cpp
```c++
#include "bst.h"
#include <iostream>

using namespace std;

bool isEmpty(BinTree tree)
{
    if (tree == Nil)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void createTree(BinTree &tree)
{
    tree = Nil;
}

node alokasi(int angkaInput)
{
    node nodeBaru = new BST;
    nodeBaru->angka = angkaInput;
    nodeBaru->left = Nil;
    nodeBaru->right = Nil;
    return nodeBaru;
}

void dealokasi(node nodeHapus)
{
    delete nodeHapus;
}

void insertNode(BinTree &tree, node nodeBaru)
{
    if (tree == Nil)
    {
        tree = nodeBaru;
        cout << "Node " << nodeBaru->angka << " berhasil ditambahkan ke dalam tree!" << endl;
        return;
    }
    else if (nodeBaru->angka < tree->angka)
    {
        insertNode(tree->left, nodeBaru);
    }
    else if (nodeBaru->angka > tree->angka)
    {
        insertNode(tree->right, nodeBaru);
    }
}

void searchByData(BinTree tree, int angkaCari)
{
    if (isEmpty(tree) == true)
    {
        cout << "Tree kosong!" << endl;
    }
    else
    {
        node nodeBantu = tree;
        node parent = Nil;
        bool ketemu = false;
        while (nodeBantu != Nil)
        {
            if (angkaCari < nodeBantu->angka)
            {
                parent = nodeBantu;
                nodeBantu = nodeBantu->left;
            }
            else if (angkaCari > nodeBantu->angka)
            {
                parent = nodeBantu;
                nodeBantu = nodeBantu->right;
            }
            else if (angkaCari == nodeBantu->angka)
            {
                ketemu = true;
                break;
            }
        }
        if (ketemu == false)
        {
            cout << "Data tidak ditemukan" << endl;
        }
        else if (ketemu == true)
        {
            cout << "Data ditemukan didalam tree!" << endl;
            cout << "Data Angka : " << nodeBantu->angka << endl;

            // menampilkan parentnya & pengecekan sibling
            node sibling = Nil;
            if (parent != Nil)
            {
                cout << "Parent : " << parent->angka << endl;
                if (parent->left == nodeBantu)
                {
                    sibling = parent->right;
                }
                else if (parent->right == nodeBantu)
                {
                    sibling = parent->left;
                }
            }
            else
            {
                cout << "Parent : - (node root)" << endl;
            }

            // menampilkan siblingnya
            if (sibling != Nil)
            {
                cout << "Sibling : " << sibling->angka << endl;
            }
            else
            {
                cout << "Sibling : - " << endl;
            }

            // menampilkan childnya
            if (nodeBantu->left != Nil)
            {
                cout << "Child kiri : " << nodeBantu->left->angka << endl;
            }
            else if (nodeBantu->left == Nil)
            {
                cout << "Child kiri : -" << endl;
            }
            if (nodeBantu->right != Nil)
            {
                cout << "Child kanan : " << nodeBantu->right->angka << endl;
            }
            else if (nodeBantu->right == Nil)
            {
                cout << "Child kanan : -" << endl;
            }
        }
    }
}

void preOrder(BinTree tree)
{ // tengah - kiri - kanan atau root - child kiri - child kanan
    if (tree == Nil)
    {
        return;
    }
    cout << tree->angka << " - ";
    preOrder(tree->left);
    preOrder(tree->right);
}

void inOrder(BinTree tree)
{ // kiri - tengah - kanan atau child kiri - root - child kanan
    if (tree == Nil)
    {
        return;
    }
    inOrder(tree->left);
    cout << tree->angka << " - ";
    inOrder(tree->right);
}

void postOrder(BinTree tree)
{ // kiri - kanan - tengah atau child kiri - child kanan - root
    if (tree == Nil)
    {
        return;
    }
    postOrder(tree->left);
    postOrder(tree->right);
    cout << tree->angka << " - ";
}

bool deleteNode(BinTree &tree, int angka)
{
    if (tree == Nil)
    {
        return false; // data tidak ditemukan di subtree ini
    }
    else
    {
        if (angka < tree->angka)
        {
            return deleteNode(tree->left, angka);
        }
        else if (angka > tree->angka)
        {
            return deleteNode(tree->right, angka);
        }
        else
        {
            // jika node yang mau dihapus ditemukan
            // Case 1 : node yang mau dihapus adalah leaf
            if (tree->left == Nil && tree->right == Nil)
            {
                node tmp = tree;
                tree = Nil;
                dealokasi(tmp);
            }
            // Case 2 : node yang mau dihapus hanya punya right child
            else if (tree->left == Nil)
            {
                node tmp = tree;
                tree = tree->right;
                dealokasi(tmp);
            }
            // Case 3 : node yang mau dihapus hanya punya left child
            else if (tree->right == Nil)
            {
                node tmp = tree;
                tree = tree->left;
                dealokasi(tmp);
            }
            // Case 4 : jika node yang mau dihapus punya dua child, maka ambil mostleft dari subtree kanan untuk menggantikan node yang mau dihapus
            else
            {
                // mostleft dari subtree kanan = node successor (node penerus)
                node successor = mostLeft(tree->right);
                // salin data successor ke node saat ini
                tree->angka = successor->angka;
                // hapus successor pada subtree kanan
                return deleteNode(tree->right, successor->angka);
            }
            return true; // berhasil dihapus
        }
    }
}

node mostRight(BinTree tree)
{
    while (tree->right != Nil)
    {
        tree = tree->right;
    }
    return tree;
}

node mostLeft(BinTree tree)
{
    while (tree->left != Nil)
    {
        tree = tree->left;
    }
    return tree;
}

void deleteTree(BinTree &tree)
{
    if (tree == Nil)
    {
        return;
    }
    else
    {
        deleteTree(tree->left);
        deleteTree(tree->right);
        dealokasi(tree);
        tree = Nil;
    }
}

int size(BinTree tree)
{ // mengembalikan jumlah semua node
    if (isEmpty(tree) == true)
    {
        return 0;
    }
    else
    {
        return 1 + size(tree->left) + size(tree->right);
    }
    cout << endl;
}

int height(BinTree tree)
{ // mengembalikan jumlah level tree
    if (isEmpty(tree) == true)
    {
        return -1; // tree kosong jika height = -1
    }
    else
    {
        int hl = height(tree->left);
        int hr = height(tree->right);
        int maxHeight;
        if (hl > hr)
        {
            maxHeight = hl;
        }
        else
        {
            maxHeight = hr;
        }
        return 1 + maxHeight;
    }
    cout << endl;
}
```
Kode tersebut merupakan implementasi dari struktur data **Binary Search Tree (BST)** menggunakan bahasa C++. Program ini memiliki berbagai fungsi, seperti membuat tree, menambahkan node, mencari data, menampilkan traversal (PreOrder, InOrder, PostOrder), menghapus node, serta menghitung jumlah node dan tinggi tree. Proses penyisipan, pencarian, dan penghapusan data dilakukan secara rekursif dengan membandingkan nilai node untuk menentukan posisi kiri atau kanan sesuai aturan BST.

### main.cpp
```c++
#include <iostream>
#include "bst.h"

using namespace std;

int main()
{
    BinTree tree;
    createTree(tree);

    int pilih, angka;

    do
    {
        cout << "========= MENU BST =========" << endl;
        cout << "1. Insert Node" << endl;
        cout << "2. Delete Node" << endl;
        cout << "3. Search Data" << endl;
        cout << "4. Tampilkan PreOrder" << endl;
        cout << "5. Tampilkan InOrder" << endl;
        cout << "6. Tampilkan PostOrder" << endl;
        cout << "7. Size Tree (jumlah node)" << endl;
        cout << "8. Height Tree (tinggi level)" << endl;
        cout << "9. Tampilkan mostright" << endl;
        cout << "10. Tampilkan mostleft" << endl;
        cout << "11. Delete Seluruh Tree" << endl;
        cout << "0. Keluar" << endl;
        cout << "pilihan anda : ";
        cin >> pilih;
        cout << endl;

        switch (pilih)
        {
        case 1:
            cout << "Masukkan angka: ";
            cin >> angka;
            insertNode(tree, alokasi(angka));
            cout << endl;
            break;

        case 2:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Masukkan angka yang ingin dihapus: ";
                cin >> angka;
                if (deleteNode(tree, angka))
                {
                    cout << "Data " << angka << " berhasil dihapus!" << endl;
                }
                else
                {
                    cout << "Data " << angka << " tidak ditemukan!" << endl;
                }
            }
            cout << endl;
            break;

        case 3:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Masukkan angka yang ingin dicari: ";
                cin >> angka;
                searchByData(tree, angka);
            }
            cout << endl;
            break;

        case 4:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "PreOrder : ";
                preOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 5:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "InOrder : ";
                inOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 6:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "PostOrder : ";
                postOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 7:
            cout << "Size Tree = " << size(tree) << endl;
            cout << endl;
            break;

        case 8:
            cout << "Height Tree = " << height(tree) << endl;
            cout << endl;
            break;

        case 9:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
                cout << endl;
            }
            else
            {
                cout << "Mostright : " << mostRight(tree)->angka << endl;
                cout << endl;
            }
            break;

        case 10:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
                cout << endl;
            }
            else
            {
                cout << "Mostleft : " << mostLeft(tree)->angka << endl;
                cout << endl;
            }
            break;

        case 11:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                deleteTree(tree);
                cout << "Seluruh tree berhasil dihapus!" << endl;
            }
            cout << endl;
            break;

        case 0:
            cout << "Keluar dari program..." << endl;
            break;

        default:
            cout << "Pilihan tidak valid!" << endl;
            break;
        }

    } while (pilih != 0);

    return 0;
}
```
Kode tersebut merupakan program utama (`main.cpp`) yang digunakan untuk menjalankan operasi Binary Search Tree (BST) melalui menu interaktif. Pengguna dapat memilih berbagai fitur, seperti menambahkan dan menghapus node, mencari data, menampilkan traversal PreOrder, InOrder, dan PostOrder, menghitung jumlah serta tinggi node, mencari nilai paling kiri dan kanan, hingga menghapus seluruh tree. Program menggunakan perulangan `do-while` dan `switch-case` agar pengguna dapat memilih menu sampai memilih opsi keluar.

## Unguided 

### 1. (Buatlah ADT Binary Search Tree menggunakan Linked list sebagai berikut di dalam file “bstree.h”)

### bstree.h
```C++
#ifndef BSTREE_H
#define BSTREE_H

#include <iostream>
#define Nil NULL
using namespace std;

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left, right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);

//soal 2
int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);

//soal 3
void printPreorder(address root);
void printPostorder(address root);

#endif
```
Kode tersebut merupakan header file `BSTREE_H` yang berisi deklarasi struktur data Binary Search Tree (BST). Struktur `Node` memiliki data `info` serta pointer `left` dan `right` untuk menghubungkan node kiri dan kanan. Selain itu, terdapat deklarasi fungsi untuk membuat node, menambahkan data, mencari node, dan menampilkan InOrder. Pada soal 2 terdapat fungsi untuk menghitung jumlah node, total nilai, dan kedalaman tree, sedangkan soal 3 berisi fungsi traversal PreOrder dan PostOrder.

### bstree.cpp
```c++
#include "bstree.h"

// ===== Soal 1 =====
address alokasi(infotype x) {
    address p = new Node;
    p->info = x;
    p->left = Nil;
    p->right = Nil;
    return p;
}

void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
    // x == root->info: duplikat, diabaikan
}

address findNode(infotype x, address root) {
    if (root == Nil || root->info == x) {
        return root;
    } else if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " - ";
        printInorder(root->right);
    }
}

//soal 2
int hitungJumlahNode(address root) {
    if (root == Nil) {
        return 0;
    }
    return 1 + hitungJumlahNode(root->left) + hitungJumlahNode(root->right);
}

int hitungTotalInfo(address root, int start) {
    if (root == Nil) {
        return start;
    }
    start += root->info;
    start = hitungTotalInfo(root->left, start);
    start = hitungTotalInfo(root->right, start);
    return start;
}

int hitungKedalaman(address root, int start) {
    if (root == Nil) {
        return start;
    }
    int kiri = hitungKedalaman(root->left, start + 1);
    int kanan = hitungKedalaman(root->right, start + 1);
    return (kiri > kanan) ? kiri : kanan;
}

//soal 3
void printPreorder(address root) {
    if (root != Nil) {
        cout << root->info << " - ";
        printPreorder(root->left);
        printPreorder(root->right);
    }
}

void printPostorder(address root) {
    if (root != Nil) {
        printPostorder(root->left);
        printPostorder(root->right);
        cout << root->info << " - ";
    }
}
```
Kode tersebut merupakan implementasi fungsi Binary Search Tree (BST) yang mencakup proses alokasi node, penambahan data, pencarian node, dan traversal InOrder. Selain itu, terdapat fungsi untuk menghitung jumlah node, total seluruh nilai, serta kedalaman tree menggunakan rekursi. Pada bagian soal 3, terdapat fungsi PreOrder dan PostOrder untuk menampilkan data berdasarkan urutan kunjungan node.

### main.cpp
```c++
#include <iostream>
#include "bstree.h"
using namespace std;

int main() {
    cout << "Hello World" << endl;
    address root = Nil;
    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);
    printInorder(root);
    cout << endl;
    return 0;
}
```
Kode tersebut merupakan program utama (`main.cpp`) yang digunakan untuk menguji fungsi Binary Search Tree (BST). Program membuat tree kosong, kemudian memasukkan beberapa nilai menggunakan fungsi `insertNode()`. Setelah semua data dimasukkan, fungsi `printInorder()` dipanggil untuk menampilkan isi tree secara berurutan dari nilai terkecil hingga terbesar. Data yang duplikat, seperti angka 6, akan diabaikan karena sudah terdapat di dalam tree.

### Output Unguided 1 :

##### Output 1
![Screenshot Output Unguided 1_1](ss-ungguided1.png)

### 2. (Buatlah fungsi untuk menghitung jumlah node dengan fungsi berikut. ➢ fungsi hitungJumlahNode( root:address ) : integer /* fungsi mengembalikan integer banyak node yang ada di dalam BST*/ ➢ fungsi hitungTotalInfo( root:address, start:integer ) : integer /* fungsi mengembalikan jumlah (total) info dari node-node yang ada di dalam BST*/ ➢ fungsi hitungKedalaman( root:address, start:integer ) : integer )

### main2.cpp
```C++
#include <iostream>
#include "bstree.h"
using namespace std;

int main() {
    cout << "Hello World" << endl;
    address root = Nil;
    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);
    printInorder(root);
    cout << "\n";
    cout << "kedalaman : " << hitungKedalaman(root, 0) << endl;
    cout << "jumlah node : " << hitungJumlahNode(root) << endl;
    cout << "total : " << hitungTotalInfo(root, 0) << endl;
    return 0;
}
```
Kode tersebut merupakan program utama untuk menguji fungsi Binary Search Tree (BST). Program membuat tree dan memasukkan beberapa angka menggunakan fungsi insertNode(), kemudian menampilkan data secara berurutan menggunakan printInorder(). Selanjutnya, program menghitung kedalaman tree dengan hitungKedalaman(), jumlah seluruh node dengan hitungJumlahNode(), serta total nilai semua node menggunakan hitungTotalInfo(). Data duplikat, yaitu angka 6, akan diabaikan karena sudah ada di dalam tree.

### Output Unguided 2 :

##### Output 1
![Screenshot Output Unguided 1_1](ss-ungguided2.png)

### 3. (print tree secara pre-order dan post order)

### main3.cpp
```C++
#include <iostream>
#include "bstree.h"
using namespace std;

int main() {
    address root = Nil;
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 7);
    insertNode(root, 2);
    insertNode(root, 5);
    insertNode(root, 1);
    insertNode(root, 3);

    cout << "Pre-order  : ";
    printPreorder(root);
    cout << endl;

    cout << "In-order   : ";
    printInorder(root);
    cout << endl;

    cout << "Post-order : ";
    printPostorder(root);
    cout << endl;
    return 0;
}
```
Kode tersebut merupakan program utama untuk menguji proses traversal pada Binary Search Tree (BST). Program membuat tree dan memasukkan tujuh angka menggunakan fungsi insertNode(), kemudian menampilkan data menggunakan tiga metode traversal, yaitu PreOrder (root, kiri, kanan), InOrder (kiri, root, kanan), dan PostOrder (kiri, kanan, root). Ketiga metode tersebut digunakan untuk melihat urutan kunjungan setiap node dalam tree.

### Output Unguided 3 :

##### Output 1
![Screenshot Output Unguided 1_1](ss-ungguided3.png)

## Kesimpulan
Dari praktikum ini saya jadi paham kalau tree itu struktur data yang datanya bercabang dari root, dan Binary Search Tree (BST) bikin data tersusun rapi karena nilai yang lebih kecil ditaruh di kiri dan yang lebih besar di kanan. Lewat guided dan unguided, saya bisa bikin BST pakai linked list dengan fungsi insert, search, dan delete, lalu menampilkan datanya lewat traversal PreOrder, InOrder, dan PostOrder. Saya juga belajar bikin fungsi untuk menghitung jumlah node, total nilai, dan kedalaman tree. Hampir semua prosesnya pakai rekursi, jadi kodenya lebih singkat tapi harus teliti sama base case-nya. Satu hal yang saya perhatikan, data yang sama (duplikat) tidak ikut masuk ke tree, dan hasil InOrder selalu urut dari kecil ke besar.

## Referensi
[1] Latifah, F. (2016). "Penerapan Algoritma Pohon untuk Operasi Pengolahan dan Penyimpanan Data dalam Teknik Pemrograman". Jurnal Techno Nusa Mandiri, Vol. XIII, No. 2, hlm. 23-32. Diakses pada 7 Desember 2026 melalui https://media.neliti.com/media/publications/227384-penerapan-algorithma-pohon-untuk-operasi-cfabe76a.pdf
<br>[2] Badriya, S., Azzahra, H. A., & Kusuma, B. A. (2026). "Optimasi Pencarian Data Santri Menggunakan Algoritma Binary Search Tree di PPM Al-Islam". DNS - Digital Nexus Systematic, Vol. 02, No. 01, hlm. 32-38. Diakses pada 7 Desember 2026 melalui https://jurnal.unimugo.ac.id/index.php/DNS/article/download/11/1/43
