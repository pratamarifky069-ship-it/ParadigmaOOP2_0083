#include <iostream>
using namespace std;

class RekeningBank {    // class dasar untuk semua jenis rekening
protected:
    string nama;
    int saldo;

public:
    RekeningBank(string n, int s) {
        nama = n;
        saldo = s;
    }

    virtual void potongAdmin() = 0;
};

class RekeningSyariah : public RekeningBank {
public:
    RekeningSyariah(string n, int s) : RekeningBank(n, s) {
    }

    void potongAdmin() {
        cout << "Nama nasabah : " << nama << endl;
        cout << "Rekening syariah bebas biaya admin" << endl;
        cout << "Saldo akhir : Rp" << saldo << endl << endl;
    }
};

class RekeningKonvensional : public RekeningBank {
public:
    RekeningKonvensional(string n, int s) : RekeningBank(n, s) {
    }

    void potongAdmin() {
        saldo = saldo - 15000;

        cout << "Nama nasabah : " << nama << endl;
        cout << "Biaya admin rekening konvensional Rp15000" << endl;
        cout << "Saldo akhir : Rp" << saldo << endl << endl;
    }
};

class RekeningPremium : public RekeningBank {
public:
    RekeningPremium(string n, int s) : RekeningBank(n, s) {
    }

    void potongAdmin() {
        cout << "Nama nasabah : " << nama << endl;

        if (saldo > 10000000) {
            cout << "Rekening premium bebas biaya admin" << endl;
        }
        else {
            saldo = saldo - 50000;
            cout << "Biaya admin rekening premium Rp50000" << endl;
        }

        cout << "Saldo akhir : Rp" << saldo << endl << endl;
    }
};

int main() {
    RekeningBank *a;
    RekeningBank *b;
    RekeningBank *c;

    a = new RekeningSyariah("Andi", 5000000);
    b = new RekeningKonvensional("Budi", 7000000);
    c = new RekeningPremium("Citra", 9000000);

    a->potongAdmin();
    b->potongAdmin();
    c->potongAdmin();

    return 0;
}