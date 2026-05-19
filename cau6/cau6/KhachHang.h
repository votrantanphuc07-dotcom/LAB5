#pragma once
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class KhachHang {
protected:
    string tenKhachHang;
    int soLuongHang;
    double donGiaHang;

public:
    virtual ~KhachHang() {}

    virtual void docFile(ifstream& in) {
        string temp;
        getline(in, temp);
        // Bỏ qua các dòng trống (do lỗi kẹt phím Enter khi đọc số ở dòng trước)
        while (temp.empty() && !in.eof()) {
            getline(in, temp);
        }
        tenKhachHang = temp;
        in >> soLuongHang >> donGiaHang;
    }

    virtual double tinhTienPhaiTra() const = 0;

    string getTenKhachHang() const {
        return tenKhachHang;
    }
};