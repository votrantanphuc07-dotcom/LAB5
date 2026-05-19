#include "SinhVien.h"

// ==========================================
// ĐỊNH NGHĨA LỚP SINH VIÊN (CHA)
// ==========================================
void SinhVien::nhap() {
    cout << "Nhap MSSV: "; cin >> mssv;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Nhap Ho ten: "; getline(cin, hoTen);
    cout << "Nhap Dia chi: "; getline(cin, diaChi);
    cout << "Nhap Tong so tin chi: "; cin >> tongTinChi;
    cout << "Nhap Diem trung binh: "; cin >> diemTB;
}

void SinhVien::xuat() const {
    cout << "MSSV: " << mssv << " | Ho ten: " << hoTen
        << " | Dia chi: " << diaChi << " | Tin chi: " << tongTinChi
        << " | DTB: " << diemTB;
}

// ==========================================
// ĐỊNH NGHĨA LỚP CAO ĐẲNG
// ==========================================
void SinhVienCaoDang::nhap() {
    SinhVien::nhap();
    cout << "Nhap Diem thi tot nghiep: "; cin >> diemThiTotNghiep;
}

void SinhVienCaoDang::xuat() const {
    cout << "[CAO DANG] ";
    SinhVien::xuat();
    cout << " | Diem thi TN: " << diemThiTotNghiep << endl;
}

bool SinhVienCaoDang::xetTotNghiep() const {
    return (tongTinChi >= 120 && diemTB >= 5.0 && diemThiTotNghiep >= 5.0);
}

// ==========================================
// ĐỊNH NGHĨA LỚP ĐẠI HỌC
// ==========================================
void SinhVienDaiHoc::nhap() {
    SinhVien::nhap();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Nhap Ten luan van: "; getline(cin, tenLuanVan);
    cout << "Nhap Diem luan van: "; cin >> diemLuanVan;
}

void SinhVienDaiHoc::xuat() const {
    cout << "[DAI HOC]  ";
    SinhVien::xuat();
    cout << " | Ten luan van: " << tenLuanVan
        << " | Diem luan van: " << diemLuanVan << endl;
}

bool SinhVienDaiHoc::xetTotNghiep() const {
    return (tongTinChi >= 170 && diemTB >= 5.0 && diemLuanVan >= 5.0);
}
// ĐỊNH NGHĨA LỚP QUẢN LÝ TRƯỜNG HỌC
TruongHoc::~TruongHoc() {
    for (SinhVien* sv : dsSinhVien) {
        delete sv;
    }
}

void TruongHoc::nhapDanhSach() {
    int n, loai;
    cout << "--- NHAP DANH SACH SINH VIEN ---\n";
    cout << "Nhap so luong sinh vien: "; cin >> n;

    for (int i = 0; i < n; ++i) {
        cout << "\nChon he dao tao (1: Cao dang, 2: Dai hoc): ";
        cin >> loai;
        SinhVien* sv = nullptr;
        if (loai == 1) sv = new SinhVienCaoDang();
        else if (loai == 2) sv = new SinhVienDaiHoc();
        else {
            cout << "Lua chon khong hop le! Vui long nhap lai.\n";
            i--; continue;
        }
        sv->nhap();
        dsSinhVien.push_back(sv);
    }
}

void TruongHoc::xuatDanhSach() const {
    cout << "\n--- DANH SACH TOAN BO SINH VIEN ---\n";
    for (SinhVien* sv : dsSinhVien) sv->xuat();
}

void TruongHoc::xuatDSDuDieuKien() const {
    cout << "\n--- DANH SACH SINH VIEN DU DIEU KIEN TOT NGHIEP ---\n";
    bool coSV = false;
    for (SinhVien* sv : dsSinhVien) {
        if (sv->xetTotNghiep()) {
            sv->xuat();
            coSV = true;
        }
    }
    if (!coSV) cout << "Khong co sinh vien nao du dieu kien.\n";
}

void TruongHoc::xuatDSKhongDuDieuKien() const {
    cout << "\n--- DANH SACH SINH VIEN KHONG DU DIEU KIEN TOT NGHIEP ---\n";
    bool coSV = false;
    for (SinhVien* sv : dsSinhVien) {
        if (!sv->xetTotNghiep()) {
            sv->xuat();
            coSV = true;
        }
    }
    if (!coSV) cout << "Khong co sinh vien nao khong du dieu kien (Tat ca deu dau).\n";
}

void TruongHoc::timSVDH_DiemTBCaoNhat() const {
    vector<SinhVien*> dsMax;
    double maxDTB = -1;

    for (SinhVien* sv : dsSinhVien) {
        if (SinhVienDaiHoc* dh = dynamic_cast<SinhVienDaiHoc*>(sv)) {
            if (dsMax.empty() || dh->getDiemTB() > maxDTB) {
                dsMax.clear();
                dsMax.push_back(dh);
                maxDTB = dh->getDiemTB();
            }
            else if (dh->getDiemTB() == maxDTB) {
                dsMax.push_back(dh);
            }
        }
    }

    cout << "\n--- SINH VIEN DAI HOC CO DIEM TB CAO NHAT (" << maxDTB << ") ---\n";
    if (!dsMax.empty()) {
        for (SinhVien* sv : dsMax) sv->xuat();
    }
    else {
        cout << "Khong co sinh vien Dai hoc nao trong danh sach.\n";
    }
}

void TruongHoc::timSVCD_DiemTBCaoNhat() const {
    vector<SinhVien*> dsMax;
    double maxDTB = -1;

    for (SinhVien* sv : dsSinhVien) {
        if (SinhVienCaoDang* cd = dynamic_cast<SinhVienCaoDang*>(sv)) {
            if (dsMax.empty() || cd->getDiemTB() > maxDTB) {
                dsMax.clear();
                dsMax.push_back(cd);
                maxDTB = cd->getDiemTB();
            }
            else if (cd->getDiemTB() == maxDTB) {
                dsMax.push_back(cd);
            }
        }
    }

    cout << "\n--- SINH VIEN CAO DANG CO DIEM TB CAO NHAT (" << maxDTB << ") ---\n";
    if (!dsMax.empty()) {
        for (SinhVien* sv : dsMax) sv->xuat();
    }
    else {
        cout << "Khong co sinh vien Cao dang nao trong danh sach.\n";
    }
}

void TruongHoc::thongKeKhongTotNghiep() const {
    int countCD = 0, countDH = 0;
    for (SinhVien* sv : dsSinhVien) {
        if (!sv->xetTotNghiep()) {
            if (dynamic_cast<SinhVienCaoDang*>(sv)) countCD++;
            else if (dynamic_cast<SinhVienDaiHoc*>(sv)) countDH++;
        }
    }

    cout << "\n--- THONG KE SO LUONG SINH VIEN KHONG TOT NGHIEP ---\n";
    cout << "He Cao dang: " << countCD << " sinh vien.\n";
    cout << "He Dai hoc:  " << countDH << " sinh vien.\n";
}