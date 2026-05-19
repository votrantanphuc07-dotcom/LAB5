#pragma once
#pragma once
#include "KhachHangA.h"
#include "KhachHangB.h"
#include "KhachHangC.h"
#include <vector>
#include <iomanip> // Dùng cho setprecision

class QuanLyKhachHang {
private:
    vector<KhachHang*> danhSach;
    int x, y, z;

public:
    ~QuanLyKhachHang() {
        for (KhachHang* kh : danhSach) {
            delete kh;
        }
    }

    void docDanhSach(string fileIn) {
        ifstream in(fileIn);
        if (!in.is_open()) {
            cout << "Khong the mo file " << fileIn << " de doc!\n";
            return;
        }

        in >> x >> y >> z;

        // Đọc x khách hàng loại A
        for (int i = 0; i < x; ++i) {
            KhachHang* kh = new KhachHangA();
            kh->docFile(in);
            danhSach.push_back(kh);
        }

        // Đọc y khách hàng loại B
        for (int i = 0; i < y; ++i) {
            KhachHang* kh = new KhachHangB();
            kh->docFile(in);
            danhSach.push_back(kh);
        }

        // Đọc z khách hàng loại C
        for (int i = 0; i < z; ++i) {
            KhachHang* kh = new KhachHangC();
            kh->docFile(in);
            danhSach.push_back(kh);
        }

        in.close();
        cout << "Doc file " << fileIn << " thanh cong!\n";
    }

    void ghiDanhSach(string fileOut) {
        ofstream out(fileOut);
        if (!out.is_open()) {
            cout << "Khong the mo file " << fileOut << " de ghi!\n";
            return;
        }

        out << x << " " << y << " " << z << "\n";

        double tongDoanhThu = 0;
        out << fixed << setprecision(0); // In số nguyên, không dùng định dạng e+

        for (const auto& kh : danhSach) {
            out << kh->getTenKhachHang() << "\n";
            double tien = kh->tinhTienPhaiTra();
            out << tien << "\n";
            tongDoanhThu += tien;
        }

        out << tongDoanhThu << "\n";
        out.close();
        cout << "Ghi file " << fileOut << " thanh cong!\n";
    }
};