#pragma once
#pragma once
#include "KhachHang.h"
#include <algorithm> // Thư viện để dùng hàm min

class KhachHangB : public KhachHang {
private:
    int soNamThanThiet;

public:
    void docFile(ifstream& in) override {
        KhachHang::docFile(in); // Đọc Tên, Số lượng, Đơn giá từ lớp cha
        in >> soNamThanThiet;   // Đọc thêm số năm thân thiết
    }

    double tinhTienPhaiTra() const override {
        double tienHang = soLuongHang * donGiaHang;

        // Dùng MIN thay vì MAX để giới hạn khuyến mãi ở mức trần 50%
        double phanTramKM = std::min(soNamThanThiet * 0.05, 0.50);

        double tienSauKM = tienHang * (1.0 - phanTramKM);
        return tienSauKM * 1.1; // + 10% VAT
    }
};