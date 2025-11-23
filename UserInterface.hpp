#ifndef USER_INTERFACE_HPP
#define USER_INTERFACE_HPP

#include <iostream>
#include <string>
#include "RecipeManager.hpp"
#include "InputValidator.hpp"
using namespace std;

class UserInterface {
private:
    RecipeManager manager;
    InputValidator validator;

    void tampilkanJudul() {
        cout << "=========================================\n";
        cout << "   PROGRAM REKOMENDASI RESEP AYAM\n";
        cout << "           KELOMPOK 13 SHIFT 2\n";
        cout << "=========================================\n";
    }

    void tampilkanMenu() {
        cout << "\n=== MENU UTAMA ===\n";
        cout << "1. Tampilkan semua resep\n";
        cout << "2. Cari resep berdasarkan rasa\n";
        cout << "3. Cari resep berdasarkan rasa + metode masak\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
    }

    void menuSemuaResep() {
        manager.tampilkanSemuaResep();
    }

    void menuCariRasa() {
        string rasa;
        cout << "\nCari berdasarkan RASA.\n";
        validator.tampilkanDaftarRasa();
        cout << "\nMasukkan rasa: ";
        getline(cin, rasa);

        while (!validator.rasaValid(rasa)) {
            cout << "Rasa tidak valid! Coba lagi.\n";
            validator.tampilkanDaftarRasa();
            cout << "\nMasukkan rasa: ";
            getline(cin, rasa);
        }

        manager.tampilkanResepByRasa(rasa);
    }

    void menuCariRasaDanMetode() {
        string rasa, metode;

        cout << "\nCari berdasarkan RASA dan METODE MASAK.\n";
        validator.tampilkanDaftarRasa();
        cout << "\nMasukkan rasa: ";
        getline(cin, rasa);

        while (!validator.rasaValid(rasa)) {
            cout << "Rasa tidak valid! Coba lagi.\n";
            validator.tampilkanDaftarRasa();
            cout << "\nMasukkan rasa: ";
            getline(cin, rasa);
        }

        validator.tampilkanDaftarMetode();
        cout << "\nMasukkan metode masak: ";
        getline(cin, metode);

        while (!validator.metodeValid(metode)) {
            cout << "Metode masak tidak valid! Coba lagi.\n";
            validator.tampilkanDaftarMetode();
            cout << "\nMasukkan metode masak: ";
            getline(cin, metode);
        }

        manager.tampilkanResepByRasaDanMetode(rasa, metode);
    }

public:
    void run() {
        tampilkanJudul();

        while (true) {
            tampilkanMenu();

            string input;
            getline(cin, input);

            if (!validator.isInteger(input)) {
                cout << "Input harus angka! Coba lagi.\n";
                continue;
            }

            int pilihan = stoi(input);

            if (pilihan == 0) {
                cout << "Terima kasih sudah memakai program ini.\n";
                break;
            } else if (pilihan == 1) {
                menuSemuaResep();
            } else if (pilihan == 2) {
                menuCariRasa();
            } else if (pilihan == 3) {
                menuCariRasaDanMetode();
            } else {
                cout << "Menu tidak dikenal. Coba lagi.\n";
            }
        }
    }
};

#endif
