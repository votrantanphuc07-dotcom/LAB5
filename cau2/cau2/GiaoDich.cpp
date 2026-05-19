#include "GiaoDich.h"
#include <limits> // cho numeric_limits

// --- Helper function: Parse date string "dd/mm/yyyy" ---
void parseDate(string date, int& day, int& month, int& year) {
    // Sẽ báo lỗi nếu định dạng ngày sai, chương trình này giả định ngày đúng
    stringstream ss(date);
    string temp;
    if (getline(ss, temp, '/')) day = stoi(temp);
    if (getline(ss, temp, '/')) month = stoi(temp);
    if (getline(ss, temp, '/')) year = stoi(temp);
}

// --- GiaoDich methods ---
void GiaoDich::nhap() {
    cout << "Nhap ma giao dich: "; cin >> maGiaoDich;
    cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Xử lý getline
    cout << "Nhap ngay giao dich (dd/mm/yyyy): "; getline(cin, ngayGiaoDich);
    cout << "Nhap don gia: "; cin >> donGia;
    cout << "Nhap dien tich (m2): "; cin >> dienTich;
}

void GiaoDich::xuat() const {
    cout << fixed << setprecision(2); // In dien tich 2 so thap phan
    cout << "Ma GD: " << maGiaoDich << " | Ngay: " << ngayGiaoDich
        << " | Don gia: " << donGia << " VND/m2 | Dien tich: " << dienTich << " m2"
        << fixed << setprecision(0) << " | Thanh tien: " << thanhTien << " VND" << endl;
}

int GiaoDich::getThangGiaoDich() const {
    int day, month, year;
    parseDate(ngayGiaoDich, day, month, year);
    return month;
}

int GiaoDich::getNamGiaoDich() const {
    int day, month, year;
    parseDate(ngayGiaoDich, day, month, year);
    return year;
}

// --- GiaoDichDat methods ---
void GiaoDichDat::nhap() {
    GiaoDich::nhap();
    cout << "Nhap loai dat ('A', 'B', 'C'): "; cin >> loaiDat;
}

void GiaoDichDat::xuat() const {
    cout << "[GD DAT Type " << (char)toupper(loaiDat) << "] ";
    GiaoDich::xuat();
}

void GiaoDichDat::tinhThanhTien() {
    long long basicAmount = (long long)(donGia * dienTich);
    if (toupper(loaiDat) == 'A') {
        thanhTien = basicAmount * 1.5;
    }
    else {
        thanhTien = basicAmount;
    }
}

// --- GiaoDichNha methods ---
void GiaoDichNha::nhap() {
    GiaoDich::nhap();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Nhap loai nha (\"cao cap\", \"thuong\"): "; getline(cin, loaiNha);
    cout << "Nhap dia chi: "; getline(cin, diaChi);
}

void GiaoDichNha::xuat() const {
    cout << "[GD NHA Type \"" << loaiNha << "\"] Dia chi: " << diaChi << " | ";
    GiaoDich::xuat();
}

void GiaoDichNha::tinhThanhTien() {
    long long basicAmount = (long long)(donGia * dienTich);
    if (loaiNha == "cao cap" || loaiNha == "cao cấp") {
        thanhTien = basicAmount;
    }
    else if (loaiNha == "thuong" || loaiNha == "thường") {
        thanhTien = basicAmount * 0.9;
    }
    else {
        // Fallback: Nếu nhập sai, mặc định thành tiền cơ bản
        thanhTien = basicAmount;
    }
}

// --- GiaoDichCanHo methods ---
void GiaoDichCanHo::nhap() {
    GiaoDich::nhap();
    cout << "Nhap ma can ho: "; cin >> maCan;
    cout << "Nhap vi tri tang: "; cin >> viTriTang;
}

void GiaoDichCanHo::xuat() const {
    cout << "[GD CAN HO Ma: " << maCan << " Tang: " << viTriTang << "] ";
    GiaoDich::xuat();
}

void GiaoDichCanHo::tinhThanhTien() {
    long long basicAmount = (long long)(donGia * dienTich);
    if (viTriTang == 1) {
        thanhTien = basicAmount * 2;
    }
    else if (viTriTang >= 15) {
        thanhTien = basicAmount * 1.2;
    }
    else {
        thanhTien = basicAmount;
    }
}