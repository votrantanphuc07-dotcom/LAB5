#pragma once
#pragma once
#include "KhachHang.h"

class KhachHangC : public KhachHang {
public:
    double tinhTienPhaiTra() const override {
        double tienHang = soLuongHang * donGiaHang;
        // Giảm 50% tiền hàng, sau đó + 10% VAT
        return (tienHang * 0.5) * 1.1;
    }
};