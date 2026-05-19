#pragma once
#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <iomanip> // cho fixed, setprecision
#include <sstream> // cho helper parse ngay

using namespace std;

// --- Abstract Base Class ---
class GiaoDich {
protected:
    string maGiaoDich;
    string ngayGiaoDich; // dd/mm/yyyy
    long long donGia; // Lương CB bài 1, dùng long long cho tiền lớn
    double dienTich;
    long long thanhTien;
public:
    GiaoDich() : donGia(0), dienTich(0), thanhTien(0) {}
    virtual ~GiaoDich() {}
    virtual void nhap();
    virtual void xuat() const;
    virtual void tinhThanhTien() = 0; // thuần ảo: bắt buộc con override

    long long getThanhTien() const { return thanhTien; }
    string getNgayGiaoDich() const { return ngayGiaoDich; }
    int getThangGiaoDich() const; // Helper lấy tháng để test yêu cầu "tháng 12"
    int getNamGiaoDich() const;   // Helper lấy năm để test yêu cầu "năm 2024"
};

// --- Derived Classes ---
class GiaoDichDat : public GiaoDich {
private:
    char loaiDat; // 'A', 'B', 'C'
public:
    void nhap() override;
    void xuat() const override;
    void tinhThanhTien() override;
};

class GiaoDichNha : public GiaoDich {
private:
    string loaiNha; // "cao cấp", "thường"
    string diaChi;
public:
    void nhap() override;
    void xuat() const override;
    void tinhThanhTien() override;
};

class GiaoDichCanHo : public GiaoDich {
private:
    string maCan;
    int viTriTang;
public:
    void nhap() override;
    void xuat() const override;
    void tinhThanhTien() override;
};