#pragma once
#pragma once
#include "LapTrinhVien.h"
#include "KiemChungVien.h"
#include <vector>
#include <limits>

class QuanLyNhanVien {
private:
    vector<NhanVien*> danhSach;

public:
    ~QuanLyNhanVien() {
        for (NhanVien* nv : danhSach) {
            delete nv;
        }
    }

    void nhapDanhSach() {
        int n;
        cout << "Nhap so luong nhan vien: "; cin >> n;
        for (int i = 0; i < n; i++) {
            int loai;
            cout << "\nChon loai (1 - Lap trinh vien, 2 - Kiem chung vien): "; cin >> loai;
            NhanVien* nv = nullptr;
            if (loai == 1) {
                nv = new LapTrinhVien();
            }
            else if (loai == 2) {
                nv = new KiemChungVien();
            }
            else {
                cout << "Lua chon khong hop le!\n";
                i--; continue;
            }
            nv->nhap();
            danhSach.push_back(nv);
        }
    }

    void xuatDanhSach() const {
        cout << "\n=== DANH SACH NHAN VIEN ===\n";
        for (const auto& nv : danhSach) {
            nv->xuat();
        }
    }

    void xuatNhanVienLuongThapHonTB() const {
        if (danhSach.empty()) return;
        double tongLuong = 0;
        for (const auto& nv : danhSach) {
            tongLuong += nv->tinhLuong();
        }
        double luongTB = tongLuong / danhSach.size();

        cout << "\n=== DANH SACH NHAN VIEN LUONG THAP HON TRUNG BINH (" << fixed << setprecision(0) << luongTB << ") ===\n";
        for (const auto& nv : danhSach) {
            if (nv->tinhLuong() < luongTB) {
                nv->xuat();
            }
        }
    }

    void xuatNhanVienLuongCaoNhat() const {
        if (danhSach.empty()) return;
        double maxLuong = danhSach[0]->tinhLuong();
        for (const auto& nv : danhSach) {
            if (nv->tinhLuong() > maxLuong) maxLuong = nv->tinhLuong();
        }

        cout << "\n=== NHAN VIEN CO LUONG CAO NHAT ===\n";
        for (const auto& nv : danhSach) {
            if (nv->tinhLuong() == maxLuong) nv->xuat();
        }
    }

    void xuatNhanVienLuongThapNhat() const {
        if (danhSach.empty()) return;
        double minLuong = danhSach[0]->tinhLuong();
        for (const auto& nv : danhSach) {
            if (nv->tinhLuong() < minLuong) minLuong = nv->tinhLuong();
        }

        cout << "\n=== NHAN VIEN CO LUONG THAP NHAT ===\n";
        for (const auto& nv : danhSach) {
            if (nv->tinhLuong() == minLuong) nv->xuat();
        }
    }

    void xuatLTVLuongCaoNhat() const {
        double maxLuong = -1;
        for (const auto& nv : danhSach) {
            // Dung dynamic_cast de kiem tra xem co phai LTV khong
            if (LapTrinhVien* ltv = dynamic_cast<LapTrinhVien*>(nv)) {
                if (ltv->tinhLuong() > maxLuong) maxLuong = ltv->tinhLuong();
            }
        }

        if (maxLuong == -1) {
            cout << "\nKhong co Lap trinh vien trong danh sach.\n";
            return;
        }

        cout << "\n=== LAP TRINH VIEN CO LUONG CAO NHAT ===\n";
        for (const auto& nv : danhSach) {
            if (LapTrinhVien* ltv = dynamic_cast<LapTrinhVien*>(nv)) {
                if (ltv->tinhLuong() == maxLuong) ltv->xuat();
            }
        }
    }

    void xuatKCVLuongThapNhat() const {
        double minLuong = numeric_limits<double>::max();
        bool found = false;

        for (const auto& nv : danhSach) {
            if (KiemChungVien* kcv = dynamic_cast<KiemChungVien*>(nv)) {
                found = true;
                if (kcv->tinhLuong() < minLuong) minLuong = kcv->tinhLuong();
            }
        }

        if (!found) {
            cout << "\nKhong co Kiem chung vien trong danh sach.\n";
            return;
        }

        cout << "\n=== KIEM CHUNG VIEN CO LUONG THAP NHAT ===\n";
        for (const auto& nv : danhSach) {
            if (KiemChungVien* kcv = dynamic_cast<KiemChungVien*>(nv)) {
                if (kcv->tinhLuong() == minLuong) kcv->xuat();
            }
        }
    }
};