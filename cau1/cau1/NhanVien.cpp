    #include "NhanVien.h"

    // --- NhanVien ---
    void NhanVien::nhap() {
        cin.ignore();
        cout << "Nhap ho ten: "; getline(cin, hoTen);
        cout << "Nhap ngay sinh (dd/mm/yyyy): "; getline(cin, ngaySinh);
    }

    void NhanVien::xuat() const {
        cout << "Ho ten: " << hoTen << " | Ngay sinh: " << ngaySinh
            << " | Luong: " << luong << " VND" << endl;
    }

    double NhanVien::getLuong() const { return luong; }
    string NhanVien::getHoTen() const { return hoTen; }

    int NhanVien::getNamSinh() const {
        // Lấy 4 ký tự cuối của chuỗi ngày sinh làm năm sinh
        if (ngaySinh.length() >= 4) {
            string yearStr = ngaySinh.substr(ngaySinh.length() - 4);
            return stoi(yearStr);
        }
        return 0;
    }

    // --- NhanVienSanXuat ---
    void NhanVienSanXuat::nhap() {
        NhanVien::nhap();
        cout << "Nhap luong can ban: "; cin >> luongCanBan;
        cout << "Nhap so san pham: "; cin >> soSanPham;
    }

    void NhanVienSanXuat::xuat() const {
        cout << "[Nhan vien San xuat] ";
        NhanVien::xuat();
    }

    void NhanVienSanXuat::tinhLuong() {
        luong = luongCanBan + soSanPham * 5000.0;
    }

    // --- NhanVienVanPhong ---
    void NhanVienVanPhong::nhap() {
        NhanVien::nhap();
        cout << "Nhap so ngay lam viec: "; cin >> soNgayLamViec;
    }

    void NhanVienVanPhong::xuat() const {
        cout << "[Nhan vien Van phong] ";
        NhanVien::xuat();
    }

    void NhanVienVanPhong::tinhLuong() {
        luong = soNgayLamViec * 100000.0;
    }