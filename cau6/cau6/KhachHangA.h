#pragma once
#pragma once
#include "KhachHang.h"

class KhachHangA : public KhachHang {
public:
    double tinhTienPhaiTra() const override {
        double tienHang = soLuongHang * donGiaHang;
        return tienHang * 1.1; // + 10% VAT
    }
};