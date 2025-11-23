#ifndef RESEP_AYAM_H
#define RESEP_AYAM_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class ResepAyam {
private:
    string namaResep;
    string kategoriRasa;
    string metodeMasak;
    vector<string> bahan;
    vector<string> langkah;

public:
    // === Constructor dasar ===
    ResepAyam(string nama, string rasa, string metode) {
        namaResep = nama;
        kategoriRasa = rasa;
        metodeMasak = metode;
    }

    // === Setter ===
    void setNama(string n) { namaResep = n; }
    void setRasa(string r) { kategoriRasa = r; }
    void setMetode(string m) { metodeMasak = m; }

    // Tambah bahan 1 per 1
    void tambahBahan(string b) {
        bahan.push_back(b);
    }

    // Tambah banyak bahan sekaligus
    void setBahan(vector<string> daftar) {
        bahan = daftar;
    }

    // Tambah langkah 1 per 1
    void tambahLangkah(string l) {
        langkah.push_back(l);
    }

    // Tambah banyak langkah sekaligus
    void setLangkah(vector<string> daftar) {
        langkah = daftar;
    }

    // === Getter ===
    string getNama() { return namaResep; }
    string getRasa() { return kategoriRasa; }
    string getMetode() { return metodeMasak; }
    vector<string> getBahan() { return bahan; }
    vector<string> getLangkah() { return langkah; }

    // === Menampilkan info resep secara lengkap ===
    void tampilkanResep() {
        cout << "\n======================================" << endl;
        cout << "Nama Resep   : " << namaResep << endl;
        cout << "Rasa         : " << kategoriRasa << endl;
        cout << "Metode Masak : " << metodeMasak << endl;

        cout << "\n-- Bahan-Bahan --" << endl;
        if (bahan.empty()) {
            cout << "(Belum ada bahan)" << endl;
        } else {
            for (int i = 0; i < bahan.size(); i++) {
                cout << "- " << bahan[i] << endl;
            }
        }

        cout << "\n-- Langkah Memasak --" << endl;
        if (langkah.empty()) {
            cout << "(Belum ada langkah)" << endl;
        } else {
            for (int i = 0; i < langkah.size(); i++) {
                cout << i + 1 << ". " << langkah[i] << endl;
            }
        }

        cout << "======================================" << endl;
    }
};

#endif
