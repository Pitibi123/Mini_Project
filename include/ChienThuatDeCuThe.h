#pragma once

#include "ChienThuat.h"

class ChienThuatDe_Cach1 : public ChienThuatDe {
public:
    QuyetDinhDe chonhanhdong(const BanDo& bando, De& banThan, const std::vector<De>& dsDe, const NguoiBat& nguoiBat) const override;
};

class ChienThuatDe_Cach2 : public ChienThuatDe {
private:
    void ChonLaiCheDoCach2TuBoNho(De& banThan, const std::vector<De>& dsDe, const NguoiBat& nguoiBat) const;

public:
    int layChuKyKhaoSat() const override;
    QuyetDinhDe chonhanhdong(const BanDo& bando, De& banThan, const std::vector<De>& dsDe, const NguoiBat& nguoiBat) const override;
};

class ChienThuatDe_Cach3 : public ChienThuatDe {
public:
    int layChuKyKhaoSat() const override;
    QuyetDinhDe chonhanhdong(const BanDo& bando, De& banThan, const std::vector<De>& dsDe, const NguoiBat& nguoiBat) const override;
};
