#pragma once
#pragma once
#include "GiaoDich.h"

class VAKALAND {
private:
    vector<GiaoDich*> dsGiaoDich;
public:
    ~VAKALAND(); // Destructor giải phóng bộ nhớ đa hình
    void nhapDanhSach();
    void xuatDanhSach() const;
    void demSoLuongGiaoDich() const; // Yêu cầu 1: Tổng số lượng từng loại
    void tinhTrungBinhThanhTienCanHo() const; // Yêu cầu 2: Trung bình Căn hộ
    void timGiaoDichNhaMaxThanhTien() const; // Yêu cầu 3: Nhà phố có trị giá cao nhất
    void xuatGiaoDichThang12Nam2024() const; // Yêu cầu 4: Danh sách tháng 12/2024
};  