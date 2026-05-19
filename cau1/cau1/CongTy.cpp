#include "CongTy.h"

CongTy::~CongTy() {
    for (NhanVien* nv : danhSach) {
        delete nv; // Giải phóng bộ nhớ
    }
}

void CongTy::nhapDanhSach() {
    int soLuong, loai;
    cout << "Nhap so luong nhan vien: "; cin >> soLuong;

    for (int i = 0; i < soLuong; i++) {
        cout << "\nChon loai NV (1: San xuat, 2: Van phong): ";
        cin >> loai;
        NhanVien* nv = nullptr;

        if (loai == 1) {
            nv = new NhanVienSanXuat();
        }
        else if (loai == 2) {
            nv = new NhanVienVanPhong();
        }
        else {
            cout << "Loai khong hop le!" << endl; i--; continue;
        }

        nv->nhap();
        nv->tinhLuong(); // Tính lương ngay sau khi nhập
        danhSach.push_back(nv);
    }
}

void CongTy::xuatDanhSach() {
    cout << "\n--- DANH SACH NHAN VIEN ---" << endl;
    for (NhanVien* nv : danhSach) {
        nv->xuat(); // Gọi hàm ảo, thể hiện tính đa hình
    }
}

double CongTy::tinhTongLuong() const {
    double tong = 0;
    for (NhanVien* nv : danhSach) {
        tong += nv->getLuong();
    }
    return tong;
}
void CongTy::timNVSX_LuongThapNhat() const {
    vector<NhanVien*> ds_nvsx_min; // Danh sách chứa các NVSX lương thấp nhất
    double min_luong = -1;         // Biến lưu mức lương thấp nhất hiện tại

    for (NhanVien* nv : danhSach) {
        if (NhanVienSanXuat* sx = dynamic_cast<NhanVienSanXuat*>(nv)) {
            // Trường hợp người đầu tiên tìm thấy
            if (ds_nvsx_min.empty()) {
                ds_nvsx_min.push_back(sx);
                min_luong = sx->getLuong();
            }
            // Nếu tìm thấy người có lương THẤP HƠN mức thấp nhất hiện tại
            else if (sx->getLuong() < min_luong) {
                ds_nvsx_min.clear(); // Xóa bỏ những người đồng hạng cũ
                ds_nvsx_min.push_back(sx); // Thêm người kỷ lục mới vào
                min_luong = sx->getLuong(); // Cập nhật lại mức lương thấp nhất
            }
            // Nếu tìm thấy người ĐỒNG HẠNG (lương bằng mức thấp nhất)
            else if (sx->getLuong() == min_luong) {
                ds_nvsx_min.push_back(sx); // Thêm vào danh sách
            }
        }
    }

    // Xuất kết quả
    if (!ds_nvsx_min.empty()) {
        cout << "\n--- DANH SACH NHAN VIEN SAN XUAT LUONG THAP NHAT ---" << endl;
        for (NhanVien* nv : ds_nvsx_min) {
            nv->xuat();
        }
    }
    else {
        cout << "\nKhong co nhan vien san xuat nao trong danh sach.\n";
    }
}

// --- Khuyến khích thay thế luôn hàm tìm Nhân viên Văn phòng tuổi cao nhất (vì cũng dễ đồng hạng tuổi) ---
void CongTy::timNVVP_TuoiCaoNhat() const {
    vector<NhanVien*> ds_nvvp_oldest; // Danh sách chứa các NVVP tuổi cao nhất
    int min_nam_sinh = -1;            // Tuổi cao nhất tương đương năm sinh nhỏ nhất

    for (NhanVien* nv : danhSach) {
        if (NhanVienVanPhong* vp = dynamic_cast<NhanVienVanPhong*>(nv)) {
            // Trường hợp người đầu tiên tìm thấy
            if (ds_nvvp_oldest.empty()) {
                ds_nvvp_oldest.push_back(vp);
                min_nam_sinh = vp->getNamSinh();
            }
            // Nếu tìm thấy người LỚN TUỔI HƠN (năm sinh nhỏ hơn năm sinh nhỏ nhất hiện tại)
            else if (vp->getNamSinh() < min_nam_sinh) {
                ds_nvvp_oldest.clear(); // Xóa danh sách cũ
                ds_nvvp_oldest.push_back(vp);
                min_nam_sinh = vp->getNamSinh();
            }
            // Nếu tìm thấy người ĐỒNG TUỔI
            else if (vp->getNamSinh() == min_nam_sinh) {
                ds_nvvp_oldest.push_back(vp);
            }
        }
    }

    // Xuất kết quả
    if (!ds_nvvp_oldest.empty()) {
        cout << "\n--- DANH SACH NHAN VIEN VAN PHONG TUOI CAO NHAT ---" << endl;
        for (NhanVien* nv : ds_nvvp_oldest) {
            nv->xuat();
        }
    }
    else {
        cout << "\nKhong co nhan vien van phong nao trong danh sach.\n";
    }
}