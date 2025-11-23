#ifndef INPUT_VALIDATOR_HPP
#define INPUT_VALIDATOR_HPP

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class InputValidator {
private:
    vector<string> daftarRasa = {
        "Pedas", "Asam", "Pedas Manis", "Gurih Pedas", "Rempah",
        "Umami", "Smokey", "Creamy", "Manis Asin", "Pedas Asam",
        "Butter / Lada Hitam"
    };

    vector<string> daftarMetode = {
        "Goreng", "Tumis", "Bakar", "Panggang", "Kuah", "Rebus"
    };

public:

    // ===== Validasi angka =====
    bool isInteger(const string &s) {
        if (s.empty()) return false;

        // Boleh ada '-' di depan
        int start = (s[0] == '-') ? 1 : 0;
        if (start == 1 && s.size() == 1) return false; // hanya '-'

        for (int i = start; i < s.size(); i++) {
            if (!isdigit(s[i])) return false;
        }
        return true;
    }

    // ===== Cek input kosong =====
    bool isEmpty(const string &s) {
        return s.empty();
    }

    // ===== Validasi rasa =====
    bool rasaValid(const string &rasa) {
        for (auto &r : daftarRasa) {
            if (r == rasa) return true;
        }
        return false;
    }

    // ===== Validasi metode masak =====
    bool metodeValid(const string &metode) {
        for (auto &m : daftarMetode) {
            if (m == metode) return true;
        }
        return false;
    }

    // ===== Menampilkan daftar rasa =====
    void tampilkanDaftarRasa() {
        cout << "\n--- Daftar Rasa yang Tersedia ---\n";
        for (auto &r : daftarRasa) {
            cout << "- " << r << endl;
        }
    }

    // ===== Menampilkan daftar metode =====
    void tampilkanDaftarMetode() {
        cout << "\n--- Daftar Metode Memasak ---\n";
        for (auto &m : daftarMetode) {
            cout << "- " << m << endl;
        }
    }
};

#endif
