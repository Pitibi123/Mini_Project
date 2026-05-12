#pragma once

#include "BanDo.h"
#include "ChienThuat.h"
#include "De.h"
#include "KieuDuLieu.h"
#include "NguoiBat.h"

#include <vector>

class TranDau {
private:
    BanDo bando;
    std::vector<De> dsDe;
    NguoiBat nguoiBat;
    int chiSoDeBanThan = 0;
    const ChienThuatDe* chienThuatDeCuaTran = nullptr;

    std::vector<vitri> layvitricacde() const;
    bool trungvitri(const vitri& a, const std::vector<vitri>& ds) const;
    void ganhuongnhinbandau();
    std::vector<int> laydanhsachdebiBat() const;
    int batngaunhien1de(const std::vector<int>& dsChiSo) const;
    std::vector<SuKienVaCham> phathienvacapnhatvate(const std::vector<vitri>& vitriCu, const std::vector<vitri>& vitriMoi);
    void capnhatsuKienDangBiet(std::vector<SuKienVaCham>& dsDangBiet, const std::vector<SuKienVaCham>& dsMoiDuocNghe) const;
    void giamsoluotstuncuacacsukien(std::vector<SuKienVaCham>& dsDangBiet) const;

public:
    TranDau(const ChienThuatDe* chienThuatDe, const ChienThuatNguoiBat* chienThuatNguoiBat);

    void khoitaongaunhien();
    KetQuaTran choi1tran();
};
