#include "QuanLyKhachHang.h"
#include <iostream>

using namespace std;

int main() {
    QuanLyKhachHang ql;

    // 1) Nhập danh sách từ file XYZ.INP
    ql.docDanhSach("XYZ.INP");

    // 2 & 3) Tính toán và xuất kết quả ra file XYZ.OUT
    ql.ghiDanhSach("XYZ.OUT");

    return 0;
}