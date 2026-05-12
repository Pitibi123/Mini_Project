#include "NhanVat.h"

NhanVat::NhanVat(int ma, const std::string& loai) {
    maSo = ma;
    tenLoai = loai;
}

NhanVat::~NhanVat() {}

int NhanVat::getmaSo() const {
    return maSo;
}

std::string NhanVat::gettenLoai() const {
    return tenLoai;
}

vitri NhanVat::getvitri() const {
    return viTriHienTai;
}

void NhanVat::setvitri(const vitri& a) {
    viTriHienTai = a;
}
