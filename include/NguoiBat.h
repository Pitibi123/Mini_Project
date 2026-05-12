#pragma once

#include "ChienThuat.h"
#include "NhanVat.h"

class NguoiBat : public NhanVat {
private:
    const ChienThuatNguoiBat* chienThuat = nullptr;

public:
    NguoiBat(int ma, const ChienThuatNguoiBat* chienThuatNguoiBat = nullptr);

    void ganChienThuat(const ChienThuatNguoiBat* chienThuatNguoiBat);
    vitri layvitritoiuu(
        const BanDo& bando,
        const std::vector<vitri>& dsVitriDeTheoAmThanh,
        const std::vector<SuKienVaCham>& dsSuKienVaChamDangBiet
    ) const;
};
