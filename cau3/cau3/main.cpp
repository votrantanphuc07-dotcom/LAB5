#include "SinhVien.h"

int main() {
    // Làm tròn điểm số để hiển thị đẹp hơn
    cout << fixed << setprecision(2);

    TruongHoc truong;

    // a. Nhập danh sách
    truong.nhapDanhSach();

    // b. Xuất toàn bộ danh sách
    truong.xuatDanhSach();

    // c. Xuất danh sách đủ điều kiện tốt nghiệp
    truong.xuatDSDuDieuKien();

    // d. Xuất danh sách KHÔNG đủ điều kiện tốt nghiệp
    truong.xuatDSKhongDuDieuKien();

    // e. Sinh viên đại học có ĐTB cao nhất
    truong.timSVDH_DiemTBCaoNhat();

    // f. Sinh viên cao đẳng có ĐTB cao nhất
    truong.timSVCD_DiemTBCaoNhat();

    // g. Thống kê số lượng không đủ điều kiện theo từng hệ
    truong.thongKeKhongTotNghiep();

    return 0;
}