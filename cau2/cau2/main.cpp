#include "VAKALAND.h"

int main() {
    // Ép kiểu hiển thị tiền tệ:固定vị trí, setprecision 0 chữ số thập phân
    cout << fixed << setprecision(0);

    VAKALAND vakaland;

    // 1. Nhập danh sách giao dịch
    vakaland.nhapDanhSach();

    // Xuất để kiểm tra danh sách đầy đủ
    vakaland.xuatDanhSach();

    // 2. Tính tổng số lượng cho từng loại
    vakaland.demSoLuongGiaoDich();

    // 3. Tính trung bình thành tiền của giao dịch Căn hộ chung cư
    vakaland.tinhTrungBinhThanhTienCanHo();

    // 4. Cho biết Giao dịch Nhà phố có trị giá cao nhất
    vakaland.timGiaoDichNhaMaxThanhTien();

    // 5. Xuất ra danh sách các giao dịch của tháng 12 năm 2024.
    vakaland.xuatGiaoDichThang12Nam2024();

    return 0;
}