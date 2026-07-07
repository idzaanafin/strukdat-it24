#include <iostream>
#include <string>

using namespace std;

class Karyawan
{
protected:
    string nama;
    int id;

public:
    Karyawan(string n, int i)
    {
        nama = n;
        id = i;
    }

    void tampilkanData()
    {
        cout << "ID: " << id << ", Nama: " << nama << endl;
    }

    string getNama() { return nama; }
    int getId() { return id; }
};

class Barista : public Karyawan
{
public:
    Barista(string n, int i) : Karyawan(n, i) {}
};

const int jumlah_maksimum_barista = 5;
Barista *daftarBarista[jumlah_maksimum_barista];
int jumlahBarista = 0;

void tambahBarista()
{
    if (jumlahBarista >= jumlah_maksimum_barista)
    {
        cout << "Data barista penuh!" << endl;
        return;
    }
    string nama;
    int id;
    cout << "Masukkan ID Barista: ";
    cin >> id;
    cout << "Masukkan Nama Barista: ";
    cin.ignore();
    getline(cin, nama);

    daftarBarista[jumlahBarista++] = new Barista(nama, id);
    cout << "Barista berhasil ditambahkan!\n";
}

void listBarista()
{
    if (jumlahBarista == 0)
    {
        cout << "Belum ada barista terdaftar.\n";
        return;
    }
    cout << "\n--- Daftar Barista ---\n";
    for (int i = 0; i < jumlahBarista; i++)
    {
        daftarBarista[i]->tampilkanData();
    }
}

void editBarista()
{
    int id;
    cout << "Masukkan ID Barista: ";
    cin >> id;

    for (int i = 0; i < jumlahBarista; i++)
    {
        if (daftarBarista[i]->getId() == id)
        {
            string namaBaru;
            cout << "Masukkan Nama Baru: ";
            cin.ignore();
            getline(cin, namaBaru);
            daftarBarista[i] = new Barista(namaBaru, id);
            cout << "Data updated!\n";
            return;
        }
    }
    cout << "Barista tidak ditemukan!\n";
}

void hapusBarista()
{
    int id;
    cout << "Masukkan ID Barista: ";
    cin >> id;

    for (int i = 0; i < jumlahBarista; i++)
    {
        if (daftarBarista[i]->getId() == id)
        {
            delete daftarBarista[i];
            for (int j = i; j < jumlahBarista - 1; j++)
            {
                daftarBarista[j] = daftarBarista[j + 1];
            }
            jumlahBarista--;
            cout << "Barista berhasil dihapus!\n";
            return;
        }
    }
    cout << "Barista tidak ditemukan! \n";
}

void menu()
{
    int pilihan;
    do
    {
        cout << "\n--- Coffee Shop Manager ---\n";
        cout << "1. Rekrut Barista\n";
        cout << "2. Listing Data Barista\n";
        cout << "3. Update Data Barista\n";
        cout << "4. Pecat Barista\n";
        cout << "5. Exit\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan)
        {
        case 1:
            listBarista();
            tambahBarista();
            break;
        case 2:
            listBarista();
            break;
        case 3:
            listBarista();
            editBarista();
            break;
        case 4:
            listBarista();
            hapusBarista();
            break;
        case 5:
            cout << "Keluar dari karyawan manager.\n";
            break;
        default:
            cout << "Pilihan tidak valid!, \n";
            break;
        }
    } while (pilihan != 5);
}

int main()
{
    menu();
    return 0;
}
