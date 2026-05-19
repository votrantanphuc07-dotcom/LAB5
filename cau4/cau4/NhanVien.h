#pragma once
#pragma once
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class NhanVien {
protected:
    string maNV, hoTen, sdt, email;
    int tuoi;
    double luongCoBan;

public:
    virtual ~NhanVien() {} // Destructor ảo để dọn dẹp bộ nhớ đúng cách

    virtual void nhap() {
        cout << "Nhap ma NV: "; cin >> maNV;
        cin.ignore();
        cout << "Nhap ho ten: "; getline(cin, hoTen);
        cout << "Nhap tuoi: "; cin >> tuoi;
        cout << "Nhap SDT: "; cin >> sdt;
        cout << "Nhap email: "; cin >> email;
        cout << "Nhap luong co ban: "; cin >> luongCoBan;
    }

    virtual void xuat() const {
        cout << "Ma NV: " << maNV << " | Ten: " << hoTen
            << " | Tuoi: " << tuoi << " | SDT: " << sdt
            << " | Email: " << email << " | Luong CB: " << fixed << setprecision(0) << luongCoBan;
    }

    // Phương thức ảo thuần túy
    virtual double tinhLuong() const = 0;
};