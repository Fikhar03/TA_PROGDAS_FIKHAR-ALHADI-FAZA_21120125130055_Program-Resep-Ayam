#ifndef RECIPE_MANAGER_HPP
#define RECIPE_MANAGER_HPP

#include <iostream>
#include <vector>
#include <string>
#include "DatabaseResep.hpp"   // pastikan nama file ini sama dengan yang kamu buat
using namespace std;

class RecipeManager {
private:
    DatabaseResep db;  // database berisi 30 resep ayam

    // Fungsi bantu untuk menampilkan 1 resep (biar tidak ngulang)
    void tampilkanSatuResep(const ResepAyam &r, int index = -1) {
        cout << "\n======================================" << endl;
        if (index >= 0) {
            cout << "Resep ke-" << index + 1 << endl;
        }
        cout << "Nama Resep   : " << r.nama << endl;
        cout << "Rasa         : " << r.rasa << endl;
        cout << "Metode Masak : " << r.metode << endl;

        cout << "\n-- Bahan-Bahan --" << endl;
        if (r.bahan.empty()) {
            cout << "(Belum ada bahan)" << endl;
        } else {
            for (int i = 0; i < r.bahan.size(); i++) {
                cout << "- " << r.bahan[i] << endl;
            }
        }

        cout << "\n-- Langkah Memasak --" << endl;
        if (r.langkah.empty()) {
            cout << "(Belum ada langkah)" << endl;
        } else {
            for (int i = 0; i < r.langkah.size(); i++) {
                cout << i + 1 << ". " << r.langkah[i] << endl;
            }
        }

        cout << "======================================" << endl;
    }

public:
    // Menampilkan semua resep yang ada di database
    void tampilkanSemuaResep() {
        vector<ResepAyam> semua = db.getSemuaResep();

        if (semua.empty()) {
            cout << "Belum ada resep dalam database." << endl;
            return;
        }

        cout << "\n=== SEMUA RESEP AYAM DALAM DATABASE ===" << endl;
        for (int i = 0; i < semua.size(); i++) {
            tampilkanSatuResep(semua[i], i);
        }
    }

    // Menampilkan semua resep berdasarkan rasa (Pedas, Asam, Umami, dll)
    void tampilkanResepByRasa(const string &rasaDicari) {
        vector<ResepAyam> hasil = db.getResepByRasa(rasaDicari);

        cout << "\n=== RESEP DENGAN RASA: " << rasaDicari << " ===" << endl;

        if (hasil.empty()) {
            cout << "Tidak ada resep dengan rasa tersebut." << endl;
            return;
        }

        for (int i = 0; i < hasil.size(); i++) {
            tampilkanSatuResep(hasil[i], i);
        }
    }

    // Menampilkan resep berdasarkan rasa dan metode masak (misal: Pedas + Tumis)
    void tampilkanResepByRasaDanMetode(const string &rasaDicari,
                                       const string &metodeDicari) {
        vector<ResepAyam> hasil = db.getResepByRasaDanMetode(rasaDicari, metodeDicari);

        cout << "\n=== RESEP DENGAN RASA: " << rasaDicari
             << " & METODE: " << metodeDicari << " ===" << endl;

        if (hasil.empty()) {
            cout << "Tidak ada resep yang cocok dengan kombinasi ini." << endl;
            return;
        }

        for (int i = 0; i < hasil.size(); i++) {
            tampilkanSatuResep(hasil[i], i);
        }
    }
};

#endif
