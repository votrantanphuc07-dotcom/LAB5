#pragma once
#pragma once
#include "NhanVien.h"

class LapTrinhVien : public NhanVien {
private:
    double soGioOvertime;

public:
    void nhap() override {
        cout << "--- Nhap thong tin Lap Trinh Vien ---\n";
        NhanVien::nhap();
        cout << "Nhap so gio overtime: "; cin >> soGioOvertime;
    }

    void xuat() const override {
        NhanVien::xuat();
        cout << " | Overtime: " << soGioOvertime << "h"
            << " | Tong Luong: " << tinhLuong() << "\n";
    }

    double tinhLuong() const override {
        return luongCoBan + soGioOvertime * 200000;
    }
};