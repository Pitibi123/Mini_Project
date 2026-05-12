#pragma once

#include "BanDo.h"
#include "De.h"
#include "KieuDuLieu.h"
#include "NguoiBat.h"

#include <vector>

std::vector<int> TinhRankTangDan(const std::vector<int>& dsGiaTri);
std::vector<vitri> LayCacDeKhacDangNhinThay(const BanDo& bando, const De& banThan, const std::vector<De>& dsDe);
std::vector<vitri> LayCacDeKhacTheoBoNhoChoCach3(const BanDo& bando, const De& banThan, const std::vector<De>& dsDe);

QuyetDinhDe RaQuyetDinhTheoHamScore(
    const BanDo& bando,
    const De& banThan,
    const vitri& viTriMucTieuChinh,
    bool batBuocMucTieuPhaiNamTrongTamNhin,
    const vitri* viTriNguyHiemBiBat,
    const std::vector<vitri>& dsDeKhacDeTinhKhoangCach
);
