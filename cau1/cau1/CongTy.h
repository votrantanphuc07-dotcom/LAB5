#pragma once
#pragma once
#include "NhanVien.h"

class CongTy {
private:
    vector<NhanVien*> danhSach;
public:
    ~CongTy();
    void nhapDanhSach();
    void xuatDanhSach();
    double tinhTongLuong() const;
    void timNVSX_LuongThapNhat() const;
    void timNVVP_TuoiCaoNhat() const;
};