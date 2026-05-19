#pragma once
#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
#include <limits>

using namespace std;

// --- 1. LỚP CHA TRỪU TƯỢNG ---
class SinhVien {
protected:
    string mssv;
    string hoTen;
    string diaChi;
    int tongTinChi;
    double diemTB;
public:
    SinhVien() : tongTinChi(0), diemTB(0.0) {}
    virtual ~SinhVien() {}

    virtual void nhap();
    virtual void xuat() const;
    virtual bool xetTotNghiep() const = 0; // Hàm thuần ảo (Đa hình)

    double getDiemTB() const { return diemTB; }
};

// --- 2. CÁC LỚP CON ---
class SinhVienCaoDang : public SinhVien {
private:
    double diemThiTotNghiep;
public:
    void nhap() override;
    void xuat() const override;
    bool xetTotNghiep() const override;
};

class SinhVienDaiHoc : public SinhVien {
private:
    string tenLuanVan;
    double diemLuanVan;
public:
    void nhap() override;
    void xuat() const override;
    bool xetTotNghiep() const override;
};

// --- 3. LỚP QUẢN LÝ TRƯỜNG HỌC ---
class TruongHoc {
private:
    vector<SinhVien*> dsSinhVien;
public:
    ~TruongHoc();

    // Các yêu cầu của đề bài
    void nhapDanhSach();            // a. Nhập danh sách
    void xuatDanhSach() const;           // b. Xuất danh sách
    void xuatDSDuDieuKien() const;       // c. Danh sách đủ ĐK tốt nghiệp
    void xuatDSKhongDuDieuKien() const;  // d. Danh sách không đủ ĐK tốt nghiệp
    void timSVDH_DiemTBCaoNhat() const;  // e. SV Đại học điểm TB cao nhất
    void timSVCD_DiemTBCaoNhat() const;  // f. SV Cao đẳng điểm TB cao nhất
    void thongKeKhongTotNghiep() const;  // g. Thống kê không đủ ĐK tốt nghiệp
};