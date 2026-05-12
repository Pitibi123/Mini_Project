#pragma once

#include "BanDo.h"
#include "KieuDuLieu.h"
#include "ViTri.h"

#include <vector>

class De;
class NguoiBat;

class ChienThuatDe {
public:
    virtual ~ChienThuatDe() {}
    virtual QuyetDinhDe chonhanhdong(const BanDo& bando, De& banThan, const std::vector<De>& dsDe, const NguoiBat& nguoiBat) const = 0;
    virtual int layChuKyKhaoSat() const {
        return 0;
    }
};

class ChienThuatNguoiBat {
public:
    virtual ~ChienThuatNguoiBat() {}
    virtual vitri chonodedi(
        const BanDo& bando,
        const NguoiBat& nguoiBat,
        const std::vector<vitri>& dsVitriDeTheoAmThanh,
        const std::vector<SuKienVaCham>& dsSuKienVaChamDangBiet
    ) const = 0;
};
