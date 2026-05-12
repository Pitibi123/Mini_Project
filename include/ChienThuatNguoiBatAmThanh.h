#pragma once

#include "ChienThuat.h"

#include <vector>

class ChienThuatNguoiBat_AmThanh : public ChienThuatNguoiBat {
private:
    double laytiledoandung(int khoangCachNganNhat) const;
    std::vector<HuongNhin> laycacHuongCoMucTieu(const BanDo& bando, const vitri& viTriNguoiBat, const std::vector<vitri>& dsMucTieu) const;
    std::vector<HuongNhin> laycacHuongDungNhat(const BanDo& bando, const vitri& viTriNguoiBat, const std::vector<vitri>& dsMucTieu, int& kcGanNhat) const;
    HuongNhin layhuongngaunhien(const std::vector<HuongNhin>& dsHuong) const;
    std::vector<HuongNhin> truhuong(const std::vector<HuongNhin>& dsTatCa, const std::vector<HuongNhin>& dsLoaiRa) const;
    vitri dichuyenTheoCoXacSuat(const BanDo& bando, const vitri& viTriNguoiBat, const std::vector<vitri>& dsMucTieu, bool batBuocTheoDungMucTieuGanNhat) const;

public:
    vitri chonodedi(
        const BanDo& bando,
        const NguoiBat& nguoiBat,
        const std::vector<vitri>& dsVitriDeTheoAmThanh,
        const std::vector<SuKienVaCham>& dsSuKienVaChamDangBiet
    ) const override;
};
