#ifndef RESEP_AYAM_BASE_H
#define RESEP_AYAM_BASE_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

// ===== BASE CLASS (ABSTRACTION) =====
class ResepAyamBase {
public:
    virtual ~ResepAyamBase() {}   // destructor virtual

    // === Fungsi-fungsi abstrak ===
    virtual string getNama() const = 0;
    virtual string getRasa() const = 0;
    virtual string getMetode() const = 0;

    virtual vector<string> getBahan() const = 0;
    virtual vector<string> getLangkah() const = 0;

    // Fungsi untuk menampilkan resep
    virtual void tampilkanResep() const = 0;
};

#endif
