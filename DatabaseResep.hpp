#ifndef DATABASE_RESEP_HPP
#define DATABASE_RESEP_HPP

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class ResepAyam {
public:
    string nama;
    string rasa;
    string metode;
    vector<string> bahan;
    vector<string> langkah;

    ResepAyam() {}

    ResepAyam(string nama, string rasa, string metode,
              vector<string> bahan, vector<string> langkah)
    {
        this->nama = nama;
        this->rasa = rasa;
        this->metode = metode;
        this->bahan = bahan;
        this->langkah = langkah;
    }
};

class DatabaseResep {
private:
    vector<ResepAyam> semuaResep;

public:
    DatabaseResep() {
        // ====================
        // 1. AYAM SAMBAL (PEDAS)
        // ====================
        semuaResep.push_back(
            ResepAyam(
                "Ayam Sambal",
                "Pedas",
                "Tumis",
                {"Ayam potong", "Cabai merah", "Cabai rawit", "Bawang merah", "Bawang putih", "Tomat", "Garam", "Gula", "Minyak"},
                {"Goreng ayam hingga matang",
                 "Haluskan cabai dan bawang",
                 "Tumis bumbu hingga wangi",
                 "Masukkan ayam dan aduk rata"}
            )
        );

        // 2. AYAM GEPREK
        semuaResep.push_back(
            ResepAyam(
                "Ayam Geprek",
                "Pedas",
                "Goreng",
                {"Ayam goreng tepung", "Cabai rawit", "Bawang putih", "Garam", "Minyak panas"},
                {"Ulek cabai dan bawang",
                 "Tambahkan sedikit minyak panas",
                 "Geprek ayam di atas sambal"}
            )
        );

        // 3. AYAM BALADO
        semuaResep.push_back(
            ResepAyam(
                "Ayam Balado",
                "Pedas",
                "Tumis",
                {"Ayam potong", "Cabai merah besar", "Cabai rawit", "Bawang merah", "Bawang putih", "Tomat", "Daun jeruk", "Garam", "Gula"},
                {"Rebus/goreng ayam hingga matang",
                 "Haluskan cabai, bawang, dan tomat",
                 "Tumis bumbu bersama daun jeruk",
                 "Masukkan ayam dan aduk hingga bumbu menempel"}
            )
        );

        // 4. AYAM ASAM MANIS
        semuaResep.push_back(
            ResepAyam(
                "Ayam Asam Manis",
                "Asam",
                "Tumis",
                {"Ayam fillet", "Nanas", "Paprika", "Bawang bombay", "Bawang putih",
                 "Saus tomat", "Saus cabai", "Cuka/lemon", "Garam", "Gula"},
                {"Goreng ayam fillet hingga kecokelatan",
                 "Tumis bawang bombay dan bawang putih",
                 "Masukkan saus, nanas, dan paprika",
                 "Masukkan ayam, bumbui, masak hingga saus mengental"}
            )
        );

        // 5. AYAM KARI
        semuaResep.push_back(
            ResepAyam(
                "Ayam Kari",
                "Rempah",
                "Rebus",
                {"Ayam potong", "Bubuk kari", "Bawang bombay", "Bawang putih",
                 "Jahe", "Santan", "Kentang", "Garam", "Gula"},
                {"Tumis bawang dan jahe hingga harum",
                 "Masukkan bubuk kari, aduk sebentar",
                 "Tambahkan ayam dan kentang",
                 "Tuang santan, bumbui, dan masak hingga matang"}
            )
        );

        // 6. AYAM TERIYAKI
        semuaResep.push_back(
            ResepAyam(
                "Ayam Teriyaki",
                "Umami",
                "Tumis",
                {"Ayam fillet", "Kecap asin", "Kecap manis", "Mirin/gula", "Bawang putih",
                 "Jahe", "Minyak wijen", "Wijen sangrai"},
                {"Tumis bawang putih dan jahe",
                 "Masukkan ayam, aduk hingga berubah warna",
                 "Tambahkan saus teriyaki, masak hingga mengental"}
            )
        );

        // 7. AYAM BAKAR MADU
        semuaResep.push_back(
            ResepAyam(
                "Ayam Bakar Madu",
                "Smokey",
                "Bakar",
                {"Ayam potong", "Madu", "Kecap manis", "Bawang putih", "Lada", "Jeruk nipis"},
                {"Campur madu, kecap, bawang, lada, dan jeruk nipis",
                 "Lumuri ayam dan diamkan minimal 20–30 menit",
                 "Bakar ayam sambil diolesi sisa bumbu hingga kecokelatan"}
            )
        );

        // 8. CHICKEN CREAMY MUSHROOM
        semuaResep.push_back(
            ResepAyam(
                "Chicken Creamy Mushroom",
                "Creamy",
                "Tumis",
                {"Ayam fillet", "Jamur champignon", "Bawang bombay", "Bawang putih",
                 "Cream/susu", "Keju (opsional)", "Garam", "Lada"},
                {"Tumis bawang bombay dan bawang putih",
                 "Masukkan jamur dan ayam, masak hingga berubah warna",
                 "Tuang cream/susu, tambahkan keju bila suka, masak hingga kental"}
            )
        );

        // 9. AYAM SEMUR KECAP (MANIS ASIN)
        semuaResep.push_back(
            ResepAyam(
                "Ayam Semur Kecap",
                "Manis Asin",
                "Rebus",
                {"Ayam potong", "Kecap manis", "Kecap asin", "Bawang merah", "Bawang putih",
                 "Jahe", "Cengkih", "Kayu manis", "Garam", "Gula"},
                {"Tumis bawang dan jahe hingga harum",
                 "Masukkan ayam, aduk hingga berubah warna",
                 "Tambahkan air, kecap, dan rempah",
                 "Rebus hingga kuah mengental dan ayam empuk"}
            )
        );

        // 10. AYAM BLACKPEPPER
        semuaResep.push_back(
            ResepAyam(
                "Ayam Blackpepper",
                "Butter / Lada Hitam",
                "Tumis",
                {"Ayam potong", "Saus lada hitam", "Kecap asin", "Bawang bombay",
                 "Bawang putih", "Lada hitam bubuk", "Minyak"},
                {"Tumis bawang bombay dan bawang putih",
                 "Masukkan ayam, aduk hingga berubah warna",
                 "Tambahkan saus lada hitam, masak hingga meresap"}
            )
        );

        // =====================================
        // RESEP TAMBAHAN (20 RESEP BERIKUTNYA)
        // =====================================

        // 11. AYAM RICA-RICA
        semuaResep.push_back(
            ResepAyam(
                "Ayam Rica-Rica",
                "Pedas",
                "Tumis",
                {"Ayam potong", "Cabai rawit merah", "Cabai merah keriting",
                 "Bawang merah", "Bawang putih", "Serai", "Daun jeruk",
                 "Lengkuas", "Tomat", "Garam", "Gula", "Minyak"},
                {"Haluskan cabai, bawang, dan tomat",
                 "Tumis bumbu halus dengan serai, daun jeruk, dan lengkuas",
                 "Masukkan ayam, aduk hingga berubah warna",
                 "Bumbui dan masak hingga ayam matang dan bumbu meresap"}
            )
        );

        // 12. AYAM KUAH LEMON
        semuaResep.push_back(
            ResepAyam(
                "Ayam Kuah Lemon",
                "Asam",
                "Kuah",
                {"Ayam fillet", "Lemon", "Bawang putih", "Bawang bombay",
                 "Kaldu ayam", "Garam", "Gula", "Merica"},
                {"Tumis bawang bombay dan bawang putih",
                 "Tambahkan kaldu dan irisan lemon",
                 "Masukkan ayam fillet, bumbui, dan masak hingga matang"}
            )
        );

        // 13. AYAM ASAM PEDAS PADANG
        semuaResep.push_back(
            ResepAyam(
                "Ayam Asam Pedas Padang",
                "Pedas Asam",
                "Kuah",
                {"Ayam potong", "Cabai merah", "Bawang merah", "Bawang putih",
                 "Kunyit", "Lengkuas", "Daun jeruk", "Serai", "Asam kandis",
                 "Garam", "Gula"},
                {"Haluskan cabai, bawang, dan kunyit",
                 "Rebus bumbu dengan air bersama serai, lengkuas, dan daun jeruk",
                 "Masukkan ayam dan asam kandis, masak hingga empuk dan kuah menyusut"}
            )
        );

        // 14. AYAM KECAP PEDAS
        semuaResep.push_back(
            ResepAyam(
                "Ayam Kecap Pedas",
                "Pedas Manis",
                "Tumis",
                {"Ayam potong", "Kecap manis", "Cabai rawit", "Bawang merah",
                 "Bawang putih", "Saus sambal", "Garam", "Merica"},
                {"Tumis bawang hingga harum",
                 "Masukkan ayam, aduk hingga setengah matang",
                 "Tambahkan kecap, saus sambal, dan cabai, masak hingga meresap"}
            )
        );

        // 15. AYAM KOREAN SPICY
        semuaResep.push_back(
            ResepAyam(
                "Ayam Korean Spicy",
                "Pedas Manis",
                "Goreng/Tumis",
                {"Ayam fillet", "Gochujang", "Kecap asin", "Madu/gula",
                 "Bawang putih", "Minyak wijen", "Biji wijen"},
                {"Goreng ayam hingga matang",
                 "Tumis bawang putih, masukkan gochujang, kecap, dan madu",
                 "Masukkan ayam goreng, aduk hingga terbalut saus",
                 "Taburi wijen sebelum disajikan"}
            )
        );

        // 16. AYAM MADU PEDAS
        semuaResep.push_back(
            ResepAyam(
                "Ayam Madu Pedas",
                "Pedas Manis",
                "Goreng/Tumis",
                {"Ayam potong", "Madu", "Cabai bubuk/cabai segar", "Kecap manis",
                 "Bawang putih", "Lemon/nipis", "Garam"},
                {"Goreng ayam hingga kecokelatan",
                 "Campur madu, kecap, bawang, cabai, dan perasan lemon",
                 "Masukkan ayam ke dalam saus dan masak sebentar hingga terlapisi rata"}
            )
        );

        // 17. AYAM CRISPY SPICY
        semuaResep.push_back(
            ResepAyam(
                "Ayam Crispy Spicy",
                "Gurih Pedas",
                "Goreng",
                {"Ayam fillet", "Tepung bumbu", "Cabai bubuk",
                 "Bawang putih bubuk", "Lada", "Garam"},
                {"Lumuri ayam dengan bumbu kering dan tepung",
                 "Goreng hingga garing dan berwarna keemasan",
                 "Taburi lagi cabai bubuk jika ingin lebih pedas"}
            )
        );

        // 18. AYAM BUMBU TABUR PEDAS GURIH
        semuaResep.push_back(
            ResepAyam(
                "Ayam Bumbu Tabur Pedas Gurih",
                "Gurih Pedas",
                "Goreng",
                {"Ayam goreng tepung", "Bubuk cabai", "Bawang putih bubuk",
                 "Garam", "Penyedap rasa pedas"},
                {"Goreng ayam hingga renyah",
                 "Masukkan ayam ke dalam wadah tertutup",
                 "Taburkan bumbu bubuk, kocok hingga bumbu menempel rata"}
            )
        );

        // 19. AYAM BUMBU KUNING
        semuaResep.push_back(
            ResepAyam(
                "Ayam Bumbu Kuning",
                "Rempah",
                "Rebus/Goreng",
                {"Ayam potong", "Kunyit", "Bawang merah", "Bawang putih",
                 "Jahe", "Lengkuas", "Daun salam", "Serai", "Santan", "Garam", "Gula"},
                {"Haluskan bumbu termasuk kunyit",
                 "Tumis bumbu, lalu masukkan ayam dan santan",
                 "Masak dengan daun salam dan serai hingga ayam empuk"}
            )
        );

        // 20. AYAM BUMBU RENDANG
        semuaResep.push_back(
            ResepAyam(
                "Ayam Bumbu Rendang",
                "Rempah",
                "Rebus",
                {"Ayam potong", "Cabai merah", "Bawang merah", "Bawang putih",
                 "Jahe", "Lengkuas", "Serai", "Santan", "Daun kunyit", "Daun jeruk",
                 "Garam", "Gula"},
                {"Haluskan bumbu dan tumis hingga harum",
                 "Masukkan ayam dan santan",
                 "Tambahkan daun kunyit dan daun jeruk",
                 "Masak lama dengan api kecil hingga kental dan berminyak"}
            )
        );

        // 21. AYAM SAUS TIRAM
        semuaResep.push_back(
            ResepAyam(
                "Ayam Saus Tiram",
                "Umami",
                "Tumis",
                {"Ayam potong", "Saus tiram", "Kecap asin", "Bawang putih",
                 "Bawang bombay", "Lada"},
                {"Tumis bawang putih dan bombay",
                 "Masukkan ayam, aduk hingga berubah warna",
                 "Tambahkan saus tiram dan kecap, masak hingga meresap"}
            )
        );

        // 22. AYAM KECAP SHOYU
        semuaResep.push_back(
            ResepAyam(
                "Ayam Kecap Shoyu",
                "Umami",
                "Tumis",
                {"Ayam fillet", "Shoyu", "Gula", "Bawang putih",
                 "Jahe", "Minyak wijen"},
                {"Tumis bawang putih dan jahe",
                 "Masukkan ayam hingga berubah warna",
                 "Tambahkan shoyu, gula, dan minyak wijen, masak hingga kuah menyusut"}
            )
        );

        // 23. AYAM BAKAR BBQ
        semuaResep.push_back(
            ResepAyam(
                "Ayam Bakar BBQ",
                "Smokey",
                "Bakar",
                {"Ayam potong", "Saus BBQ", "Madu", "Bawang putih",
                 "Merica", "Minyak"},
                {"Lumuri ayam dengan saus BBQ, madu, dan bumbu",
                 "Diamkan sebentar",
                 "Bakar sambil diolesi saus hingga matang dan smokey"}
            )
        );

        // 24. AYAM PANGGANG SMOKY
        semuaResep.push_back(
            ResepAyam(
                "Ayam Panggang Smoky",
                "Smokey",
                "Panggang",
                {"Ayam potong", "Paprika bubuk", "Bawang putih bubuk",
                 "Gula", "Kecap asin", "Smoked paprika/liquid smoke"},
                {"Lumuri ayam dengan semua bumbu",
                 "Diamkan agar meresap",
                 "Panggang dalam oven hingga matang dan beraroma asap"}
            )
        );

        // 25. AYAM KRIM SUSU
        semuaResep.push_back(
            ResepAyam(
                "Ayam Krim Susu",
                "Creamy",
                "Tumis",
                {"Ayam fillet", "Susu full cream", "Bawang bombay", "Bawang putih",
                 "Lada", "Garam", "Keju (opsional)"},
                {"Tumis bawang bombay dan bawang putih",
                 "Masukkan ayam, masak hingga berubah warna",
                 "Tuang susu dan bumbui, masak hingga mengental"}
            )
        );

        // 26. AYAM SAUS KEJU
        semuaResep.push_back(
            ResepAyam(
                "Ayam Saus Keju",
                "Creamy",
                "Tumis",
                {"Ayam fillet", "Keju cheddar/parmesan", "Susu/cream",
                 "Bawang putih", "Mentega"},
                {"Lelehkan mentega dan tumis bawang putih",
                 "Masukkan ayam, masak hingga setengah matang",
                 "Tuang susu/cream dan keju, masak hingga saus mengental"}
            )
        );

        // 27. AYAM KECAP ASIN
        semuaResep.push_back(
            ResepAyam(
                "Ayam Kecap Asin",
                "Manis Asin",
                "Tumis/Rebus",
                {"Ayam potong", "Kecap asin", "Bawang putih", "Bawang merah",
                 "Gula", "Lada"},
                {"Tumis bawang hingga harum",
                 "Masukkan ayam, aduk hingga berubah warna",
                 "Tambahkan kecap asin, gula, dan lada, masak hingga meresap"}
            )
        );

        // 28. AYAM TOM YUM
        semuaResep.push_back(
            ResepAyam(
                "Ayam Tom Yum",
                "Pedas Asam",
                "Kuah",
                {"Ayam potong", "Daun jeruk", "Serai", "Cabai", "Tomat",
                 "Jamur", "Pasta tom yum", "Air jeruk nipis"},
                {"Rebus air dengan serai dan daun jeruk",
                 "Masukkan pasta tom yum, ayam, dan jamur",
                 "Tambahkan tomat dan cabai",
                 "Bumbui dengan air jeruk nipis, garam, dan gula"}
            )
        );

        // 29. AYAM PEDAS LIMAU
        semuaResep.push_back(
            ResepAyam(
                "Ayam Pedas Limau",
                "Pedas Asam",
                "Tumis",
                {"Ayam fillet", "Cabai rawit", "Bawang putih",
                 "Jeruk limau/nipis", "Garam", "Gula"},
                {"Tumis cabai dan bawang putih",
                 "Masukkan ayam, aduk hingga matang",
                 "Tambahkan perasan jeruk limau, garam, dan gula, aduk sebentar"}
            )
        );

        // 30. AYAM GARLIC BUTTER
        semuaResep.push_back(
            ResepAyam(
                "Ayam Garlic Butter",
                "Butter / Lada Hitam",
                "Tumis",
                {"Ayam fillet", "Mentega", "Bawang putih cincang",
                 "Lada", "Garam", "Parsley (opsional)"},
                {"Lelehkan mentega, tumis bawang putih",
                 "Masukkan ayam, bumbui garam dan lada",
                 "Masak hingga ayam matang, taburi parsley sebelum disajikan"}
            )
        );
    }

    vector<ResepAyam> getSemuaResep() {
        return semuaResep;
    }

    vector<ResepAyam> getResepByRasa(string rasaDicari) {
        vector<ResepAyam> hasil;
        for (auto &r : semuaResep) {
            if (r.rasa == rasaDicari) {
                hasil.push_back(r);
            }
        }
        return hasil;
    }

    vector<ResepAyam> getResepByRasaDanMetode(string rasaDicari, string metodeDicari) {
        vector<ResepAyam> hasil;
        for (auto &r : semuaResep) {
            if (r.rasa == rasaDicari && r.metode == metodeDicari) {
                hasil.push_back(r);
            }
        }
        return hasil;
    }
};

#endif
