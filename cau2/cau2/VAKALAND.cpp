#include "VAKALAND.h"

VAKALAND::~VAKALAND() {
    // Giải phóng vector con trỏ
    for (GiaoDich* gd : dsGiaoDich) {
        delete gd;
    }
}

void VAKALAND::nhapDanhSach() {
    int n, loai;
    cout << "Nhap so luong giao dich: "; cin >> n;
    for (int i = 0; i < n; ++i) {
        cout << "\nChon loai giao dich (1: Dat, 2: Nha pho, 3: Can ho): ";
        cin >> loai;
        GiaoDich* gd = nullptr;
        if (loai == 1) gd = new GiaoDichDat();
        else if (loai == 2) gd = new GiaoDichNha();
        else if (loai == 3) gd = new GiaoDichCanHo();
        else {
            cout << "Loai khong hop le! Vui long nhap lai lượt " << i + 1 << endl;
            i--; continue;
        }
        gd->nhap();
        gd->tinhThanhTien(); // Đa hình: Tính ngay sau khi nhập
        dsGiaoDich.push_back(gd);
    }
}

void VAKALAND::xuatDanhSach() const {
    cout << "\n--- DANH SACH CAC GIAO DICH ---" << endl;
    for (GiaoDich* gd : dsGiaoDich) {
        gd->xuat();
    }
}

void VAKALAND::demSoLuongGiaoDich() const {
    int countDat = 0, countNha = 0, countCanHo = 0;
    for (GiaoDich* gd : dsGiaoDich) {
        if (dynamic_cast<GiaoDichDat*>(gd)) countDat++;
        else if (dynamic_cast<GiaoDichNha*>(gd)) countNha++;
        else if (dynamic_cast<GiaoDichCanHo*>(gd)) countCanHo++;
    }
    cout << "\n--- TONG SO LUONG GIAO DICH THEO LOAI ---" << endl;
    cout << "Giao dich Dat: " << countDat << endl;
    cout << "Giao dich Nha pho: " << countNha << endl;
    cout << "Giao dich Can ho chung cu: " << countCanHo << endl;
}

void VAKALAND::tinhTrungBinhThanhTienCanHo() const {
    long long total = 0;
    int count = 0;
    for (GiaoDich* gd : dsGiaoDich) {
        if (dynamic_cast<GiaoDichCanHo*>(gd)) {
            total += gd->getThanhTien();
            count++;
        }
    }
    cout << "\n--- TRUNG BINH THANH TIEN GIAO DICH CAN HO CHUNG CU ---" << endl;
    if (count > 0) {
        cout << fixed << setprecision(0);
        cout << "Trung binh: " << (double)total / count << " VND" << endl;
    }
    else {
        cout << "Khong co giao dich Can ho nao trong danh sach." << endl;
    }
}

void VAKALAND::timGiaoDichNhaMaxThanhTien() const {
    vector<GiaoDich*> dsMax; // Chứa danh sách đồng hạng max
    long long maxVal = -1;

    for (GiaoDich* gd : dsGiaoDich) {
        if (GiaoDichNha* nhaGD = dynamic_cast<GiaoDichNha*>(gd)) {
            if (dsMax.empty()) {
                dsMax.push_back(nhaGD);
                maxVal = nhaGD->getThanhTien();
            }
            else if (nhaGD->getThanhTien() > maxVal) {
                // Tìm thấy kỷ lục mới, xóa danh sách cũ, thêm người mới
                dsMax.clear();
                dsMax.push_back(nhaGD);
                maxVal = nhaGD->getThanhTien();
            }
            else if (nhaGD->getThanhTien() == maxVal) {
                // Đồng hạng max, thêm vào danh sách
                dsMax.push_back(nhaGD);
            }
        }
    }

    if (!dsMax.empty()) {
        cout << "\n--- GIAO DICH NHA PHO CO TRI GIA CAO NHAT (" << maxVal << " VND) ---" << endl;
        for (GiaoDich* gd : dsMax) {
            gd->xuat();
        }
    }
    else {
        cout << "\nKhong co giao dich Nha pho nao trong danh sach." << endl;
    }
}

void VAKALAND::xuatGiaoDichThang12Nam2024() const {
    cout << "\n--- DANH SACH GIAO DICH CUA THANG 12 NAM 2024 ---" << endl;
    bool found = false;
    for (GiaoDich* gd : dsGiaoDich) {
        // Gọi hàm helper parse ngay de check
        if (gd->getThangGiaoDich() == 12 && gd->getNamGiaoDich() == 2024) {
            gd->xuat();
            found = true;
        }
    }
    if (!found) {
        cout << "Khong tim thay giao dich nao trong thang 12/2024." << endl;
    }
}