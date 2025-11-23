#ifndef LIST_METODE_MASAK_H
#define LIST_METODE_MASAK_H

#include <iostream>
#include <vector>
using namespace std;

class ListMetodeMasak {
private:
    vector<string> metodeMasak;

public:
    // Constructor: isi daftar metode masak default
    ListMetodeMasak() {
        metodeMasak.push_back("Goreng");
        metodeMasak.push_back("Tumis");
        metodeMasak.push_back("Bakar");
        metodeMasak.push_back("Panggang");
        metodeMasak.push_back("Kuah");
        metodeMasak.push_back("Krispi");
        metodeMasak.push_back("Creamy");
        metodeMasak.push_back("BBQ");
    }

    // Tampilkan semua metode masak
    void tampilkanMetode() {
        cout << "=== Daftar Metode Masak ===" << endl;
        for (int i = 0; i < metodeMasak.size(); i++) {
            cout << i + 1 << ". " << metodeMasak[i] << endl;
        }
    }

    // Cek apakah metode masak valid
    bool metodeValid(const string& m) {
        for (int i = 0; i < metodeMasak.size(); i++) {
            if (metodeMasak[i] == m) {
                return true;
            }
        }
        return false;
    }

    // Ambil seluruh daftar metode
    vector<string> getMetode() {
        return metodeMasak;
    }
};

#endif
