#pragma once
#pragma once
#include <iostream>
#include <string>
#include <vector>

using namespace std;

// --- LỚP CHA: NHÂN VIÊN ---
class NhanVien {
protected:
    string hoTen;
    string ngaySinh; // Giả sử định dạng: dd/mm/yyyy
    double luong;
public:
    NhanVien() : luong(0) {}
    virtual ~NhanVien() {}

    virtual void nhap();
    virtual void xuat() const;
    virtual void tinhLuong() = 0; // Tính đa hình: Hàm thuần ảo

    double getLuong() const;
    int getNamSinh() const; // Hàm hỗ trợ lấy năm sinh để tính tuổi
    string getHoTen() const;
};

// --- LỚP CON: NHÂN VIÊN SẢN XUẤT ---
class NhanVienSanXuat : public NhanVien {
private:
    double luongCanBan;
    int soSanPham;
public:
    void nhap() override;
    void xuat() const override;
    void tinhLuong() override;
};

// --- LỚP CON: NHÂN VIÊN VĂN PHÒNG ---
class NhanVienVanPhong : public NhanVien {
private:
    int soNgayLamViec;
public:
    void nhap() override;
    void xuat() const override;
    void tinhLuong() override;
};