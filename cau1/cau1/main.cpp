#include "CongTy.h"
#include <iomanip> // Thêm thư viện này để điều chỉnh định dạng hiển thị

int main() {
    // Ép kiểu hiển thị số thực trên toàn hệ thống luôn ở dạng cố định (fixed) 
    // và lấy 0 chữ số thập phân (setprecision(0)) để số tiền hiển thị đẹp và chuẩn xác.
    cout << fixed << setprecision(0);

    CongTy cty;

    // 1 & 2: Nhập danh sách và tự động tính lương bên trong hàm
    // LƯU Ý: Khi nhập số tiền lớn (ví dụ: 4000000), không gõ dấu phẩy hay dấu chấm.
    cty.nhapDanhSach();

    // 3. Xuất thông tin danh sách nhân viên
    cty.xuatDanhSach();

    // 4. Tính tổng lương
    cout << "\nTong luong cong ty phai tra: " << cty.tinhTongLuong() << " VND" << endl;

    // 5. Nhân viên sản xuất có lương thấp nhất
    cty.timNVSX_LuongThapNhat();

    // 6. Nhân viên văn phòng tuổi cao nhất
    cty.timNVVP_TuoiCaoNhat();

    return 0;
}