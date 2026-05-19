#include "QuanLyNhanVien.h"
#include <iostream>

using namespace std;

int main() {
    QuanLyNhanVien ql;

    cout << "===== CHUONG TRINH QUAN LY NHAN VIEN =====\n\n";

    // a. Nhập vào danh sách nhân viên
    cout << ">>> YEU CAU A: NHAP DANH SACH NHAN VIEN\n";
    ql.nhapDanhSach();

    cout << "\n================ KET QUA THUC THIEN CÁC YÊU CẦU ================\n";

    // b. Xuất danh sách nhân viên
    // (Trong hàm xuatDanhSach đã có sẵn tiêu đề)
    ql.xuatDanhSach();

    // c. Xuất danh sách các nhân viên có lương thấp hơn mức lương trung bình
    ql.xuatNhanVienLuongThapHonTB();

    // d. Xuất thông tin nhân viên có lương cao nhất
    ql.xuatNhanVienLuongCaoNhat();

    // e. Xuất thông tin nhân viên có lương thấp nhất
    ql.xuatNhanVienLuongThapNhat();

    // f. Xuất thông tin lập trình viên có lương cao nhất
    ql.xuatLTVLuongCaoNhat();

    // g. Xuất thông tin kiểm chứng viên có lương thấp nhất
    ql.xuatKCVLuongThapNhat();

    cout << "\n================ DA HOAN TAT CHUONG TRINH ================\n";

    return 0;
}