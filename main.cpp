#include <iostream>
#include "UserInterface.hpp"
using namespace std;

int main() {
    // Judul awal
    cout << "=========================================\n";
    cout << "      PROGRAM RESEP AYAM KELOMPOK 13\n";
    cout << "=========================================\n\n";

    // Jalankan menu antar muka pengguna
    UserInterface ui;
    ui.run();

    return 0;
}
