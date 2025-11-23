// FormResepAyam.h
#pragma once

using namespace System;
using namespace System::Windows::Forms;
using namespace System::Drawing;

namespace ResepAyamGUI {

	public ref class FormResepAyam : public Form
	{
	public:
		FormResepAyam(void)
		{
			InitializeComponent();
		}

	protected:
		~FormResepAyam()
		{
			if (components)
				delete components;
		}

	private:
		Label^ lblTitle;
		Label^ lblRasa;
		Label^ lblMetode;
		ComboBox^ cbRasa;
		ComboBox^ cbMetode;
		Button^ btnCari;
		ListBox^ listResep;
		TextBox^ txtDetail;
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblTitle = gcnew Label();
			this->lblRasa = gcnew Label();
			this->lblMetode = gcnew Label();
			this->cbRasa = gcnew ComboBox();
			this->cbMetode = gcnew ComboBox();
			this->btnCari = gcnew Button();
			this->listResep = gcnew ListBox();
			this->txtDetail = gcnew TextBox();

			// 
			// FormResepAyam
			// 
			this->Text = L"Resep Ayam – Kelompok 13";
			this->ClientSize = System::Drawing::Size(800, 500);
			this->StartPosition = FormStartPosition::CenterScreen;

			// Title
			this->lblTitle->Text = L"Pemilih Resep Ayam";
			this->lblTitle->Font = gcnew Drawing::Font(L"Segoe UI", 14, FontStyle::Bold);
			this->lblTitle->AutoSize = true;
			this->lblTitle->Location = Point(20, 15);

			// Label rasa
			this->lblRasa->Text = L"Pilih kategori rasa:";
			this->lblRasa->Location = Point(20, 60);
			this->lblRasa->AutoSize = true;

			// Combo rasa
			this->cbRasa->Location = Point(20, 80);
			this->cbRasa->Size = Drawing::Size(200, 24);
			this->cbRasa->DropDownStyle = ComboBoxStyle::DropDownList;
			this->cbRasa->Items->AddRange(gcnew cli::array<Object^> {
				L"Pedas",
					L"Asam",
					L"Pedas Manis",
					L"Gurih Pedas",
					L"Rempah",
					L"Umami",
					L"Smokey",
					L"Creamy",
					L"Manis Asin",
					L"Pedas Asam",
					L"Butter/Lada Hitam"
			});
			this->cbRasa->SelectedIndex = 0;

			// Label metode
			this->lblMetode->Text = L"Pilih metode masak:";
			this->lblMetode->Location = Point(20, 120);
			this->lblMetode->AutoSize = true;

			// Combo metode
			this->cbMetode->Location = Point(20, 140);
			this->cbMetode->Size = Drawing::Size(200, 24);
			this->cbMetode->DropDownStyle = ComboBoxStyle::DropDownList;
			this->cbMetode->Items->AddRange(gcnew cli::array<Object^> {
				L"Goreng",
					L"Tumis / Saus",
					L"Bakar / Panggang",
					L"Kuah / Sup",
					L"Krim / Creamy"
			});
			this->cbMetode->SelectedIndex = 0;

			// Tombol cari
			this->btnCari->Text = L"Cari Resep";
			this->btnCari->Location = Point(20, 185);
			this->btnCari->Size = Drawing::Size(200, 32);
			this->btnCari->Click += gcnew EventHandler(this, &FormResepAyam::btnCari_Click);

			// List resep
			this->listResep->Location = Point(250, 60);
			this->listResep->Size = Drawing::Size(220, 160);
			this->listResep->SelectedIndexChanged += gcnew EventHandler(this, &FormResepAyam::listResep_SelectedIndexChanged);

			// Textbox detail
			this->txtDetail->Location = Point(20, 240);
			this->txtDetail->Size = Drawing::Size(750, 230);
			this->txtDetail->Multiline = true;
			this->txtDetail->ScrollBars = ScrollBars::Vertical;

			// Tambah ke form
			this->Controls->Add(this->lblTitle);
			this->Controls->Add(this->lblRasa);
			this->Controls->Add(this->lblMetode);
			this->Controls->Add(this->cbRasa);
			this->Controls->Add(this->cbMetode);
			this->Controls->Add(this->btnCari);
			this->Controls->Add(this->listResep);
			this->Controls->Add(this->txtDetail);
		}
#pragma endregion

		// === LOGIKA PROGRAM SEDERHANA ===

	private:
		// tombol "Cari Resep" ditekan
		void btnCari_Click(Object^ sender, EventArgs^ e)
		{
			listResep->Items->Clear();
			txtDetail->Clear();

			String^ rasa = (String^)cbRasa->SelectedItem;
			String^ metode = (String^)cbMetode->SelectedItem;

			// Contoh mapping sederhana: kita hanya pakai beberapa resep dulu.
			if (rasa == L"Pedas")
			{
				if (metode == L"Goreng")
				{
					listResep->Items->Add(L"Ayam Geprek");
					listResep->Items->Add(L"Ayam Crispy Spicy");
				}
				else if (metode == L"Tumis / Saus")
				{
					listResep->Items->Add(L"Ayam Sambal");
					listResep->Items->Add(L"Ayam Balado");
					listResep->Items->Add(L"Ayam Rica-Rica");
				}
			}
			else if (rasa == L"Asam")
			{
				listResep->Items->Add(L"Ayam Asam Manis");
				listResep->Items->Add(L"Ayam Kuah Lemon");
				listResep->Items->Add(L"Ayam Asam Pedas Padang");
			}
			else if (rasa == L"Pedas Manis")
			{
				listResep->Items->Add(L"Ayam Kecap Pedas");
				listResep->Items->Add(L"Ayam Korean Spicy");
				listResep->Items->Add(L"Ayam Madu Pedas");
			}
			else if (rasa == L"Rempah")
			{
				listResep->Items->Add(L"Ayam Bumbu Kuning");
				listResep->Items->Add(L"Ayam Kari");
				listResep->Items->Add(L"Ayam Bumbu Rendang");
			}
			else if (rasa == L"Umami")
			{
				listResep->Items->Add(L"Ayam Teriyaki");
				listResep->Items->Add(L"Ayam Saus Tiram");
				listResep->Items->Add(L"Ayam Kecap Shoyu");
			}
			else if (rasa == L"Smokey")
			{
				listResep->Items->Add(L"Ayam Bakar BBQ");
				listResep->Items->Add(L"Ayam Bakar Madu");
				listResep->Items->Add(L"Ayam Panggang Smoky");
			}
			else if (rasa == L"Creamy")
			{
				listResep->Items->Add(L"Ayam Krim Susu");
				listResep->Items->Add(L"Chicken Creamy Mushroom");
				listResep->Items->Add(L"Ayam Saus Keju");
			}
			else if (rasa == L"Manis Asin")
			{
				listResep->Items->Add(L"Ayam Kecap Asin");
				listResep->Items->Add(L"Ayam Semur Kecap");
			}
			else if (rasa == L"Pedas Asam")
			{
				listResep->Items->Add(L"Ayam Tom Yum");
				listResep->Items->Add(L"Ayam Pedas Limau");
			}
			else if (rasa == L"Butter/Lada Hitam")
			{
				listResep->Items->Add(L"Ayam Blackpepper");
				listResep->Items->Add(L"Ayam Garlic Butter");
			}

			if (listResep->Items->Count == 0)
			{
				listResep->Items->Add(L"(Belum ada resep untuk kombinasi ini)");
			}
		}

		// ketika user memilih salah satu resep di ListBox
		void listResep_SelectedIndexChanged(Object^ sender, EventArgs^ e)
		{
			if (listResep->SelectedItem == nullptr) return;

			String^ nama = (String^)listResep->SelectedItem;
			txtDetail->Text = getDetailResep(nama);
		}

		// fungsi untuk mengambil detail resep (bahan + garis besar langkah)
		String^ getDetailResep(String^ nama)
		{
			// Contoh: hanya sebagian resep yang diisi detail,
			// sisanya tinggal kamu lengkapi sendiri dari daftar yang kamu punya.
			if (nama == L"Ayam Sambal")
			{
				return
					"Ayam Sambal\n\n"
					"Bahan:\n"
					"- Ayam potong\n"
					"- Cabai merah\n"
					"- Cabai rawit\n"
					"- Bawang merah & bawang putih\n"
					"- Tomat, garam, gula, minyak\n\n"
					"Langkah singkat:\n"
					"1. Goreng ayam sampai matang.\n"
					"2. Tumis bumbu sambal sampai harum.\n"
					"3. Masukkan ayam, aduk hingga sambal menyatu.";
			}
			else if (nama == L"Ayam Geprek")
			{
				return
					"Ayam Geprek\n\n"
					"Bahan:\n"
					"- Ayam goreng tepung\n"
					"- Cabai rawit, bawang putih, garam\n"
					"- Minyak panas\n\n"
					"Langkah singkat:\n"
					"1. Haluskan cabai & bawang, beri garam.\n"
					"2. Siram minyak panas di atas sambal.\n"
					"3. Geprek ayam goreng di atas sambal.";
			}
			else if (nama == L"Ayam Bakar BBQ")
			{
				return
					"Ayam Bakar BBQ\n\n"
					"Bahan:\n"
					"- Ayam potong\n"
					"- Saus BBQ, madu\n"
					"- Bawang putih, merica, minyak\n\n"
					"Langkah singkat:\n"
					"1. Lumuri ayam dengan bumbu dan diamkan.\n"
					"2. Panggang sambil dioles sisa saus sampai matang dan smokey.";
			}
			else if (nama == L"Ayam Teriyaki")
			{
				return
					"Ayam Teriyaki\n\n"
					"Bahan:\n"
					"- Ayam fillet\n"
					"- Kecap asin & kecap manis\n"
					"- Mirin/gula, bawang putih, jahe\n"
					"- Minyak wijen, wijen sangrai\n\n"
					"Langkah singkat:\n"
					"1. Tumis ayam hingga berubah warna.\n"
					"2. Masukkan saus teriyaki, masak hingga mengental.";
			}
			else if (nama == L"Ayam Krim Susu")
			{
				return
					"Ayam Krim Susu\n\n"
					"Bahan:\n"
					"- Ayam fillet\n"
					"- Susu full cream\n"
					"- Bawang bombay, bawang putih\n"
					"- Lada, garam, keju (opsional)\n\n"
					"Langkah singkat:\n"
					"1. Tumis bawang dan ayam hingga matang.\n"
					"2. Tuang susu, bumbui, masak sampai creamy.";
			}

			// default kalau belum diisi detail
			return L"Detail resep belum diisi.\nSilakan lengkapi sendiri berdasarkan catatan resepmu ??";
		}
	};
}
#pragma once
