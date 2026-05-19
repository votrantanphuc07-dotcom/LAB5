#pragma once
#pragma once
#include "NhanVien.h"

class KiemChungVien : public NhanVien {
private:
    int soLoiPhatHien;

public:
    void nhap() override {
        cout << "--- Nhap thong tin Kiem Chung Vien ---\n";
        NhanVien::nhap();
        cout << "Nhap so loi phat hien: "; cin >> soLoiPhatHien;
    }

    void xuat() const override {
        NhanVien::xuat();
        cout << " | So loi: " << soLoiPhatHien
            << " | Tong Luong: " << tinhLuong() << "\n";
    }

    double tinhLuong() const override {
        return luongCoBan + soLoiPhatHien * 50000;
    }
};