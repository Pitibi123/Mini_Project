#include "NguoiBat.h"

NguoiBat::NguoiBat(int ma, const ChienThuatNguoiBat* chienThuatNguoiBat) : NhanVat(ma, "NguoiBat") {
    chienThuat = chienThuatNguoiBat;
}

void NguoiBat::ganChienThuat(const ChienThuatNguoiBat* chienThuatNguoiBat) {
    chienThuat = chienThuatNguoiBat;
}

vitri NguoiBat::layvitritoiuu(
    const BanDo& bando,
    const std::vector<vitri>& dsVitriDeTheoAmThanh,
    const std::vector<SuKienVaCham>& dsSuKienVaChamDangBiet
) const {
    if (chienThuat == nullptr) return viTriHienTai;
    return chienThuat->chonodedi(bando, *this, dsVitriDeTheoAmThanh, dsSuKienVaChamDangBiet);
}
