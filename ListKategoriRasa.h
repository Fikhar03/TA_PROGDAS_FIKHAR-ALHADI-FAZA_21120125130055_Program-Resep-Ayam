#ifndef LIST_KATEGORI_RASA_H
#define LIST_KATEGORI_RASA_H

#include <iostream>
#include <vector>
using namespace std;

class ListKategoriRasa {
private:
    vector<string> kategoriRasa;

public:
    // Constructor untuk mengisi kategori rasa default
    ListKategoriRasa() {
        kategoriRasa.push_back("Pedas");
        kategoriRasa.push_back("Asam");
        kategoriRasa.push_back("Pedas Manis");
        kategoriRasa.push_back("Gurih Pedas");
        kategoriRasa.push_back("Rempah");
        kategoriRasa.push_back("Umami");
        kategoriRasa.push_back("Smokey");
        kategoriRasa.push_back("Creamy");
        kategoriRasa.push_back("Manis Asin");
        kategoriRasa.push_back("Pedas Asam");
        kategoriRasa.push_back("Butter / Lada Hitam");
    }

    // Menampilkan semua kategori rasa
    void tampilkanKategori() {
        cout << "=== Daftar Kategori Rasa ===" << endl;
        for (int i = 0; i < kategoriRasa.size(); i++) {
            cout << i + 1 << ". " << kategoriRasa[i] << endl;
        }
    }

    // Mengecek apakah rasa valid
    bool rasaValid(const string& rasa) {
        for (int i = 0; i < kategoriRasa.size(); i++) {
            if (kategoriRasa[i] == rasa) {
                return true;
            }
        }
        return false;
    }

    // Mengambil seluruh kategori rasa
    vector<string> getKategori() {
        return kategoriRasa;
    }
};

#endif
