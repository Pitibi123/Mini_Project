#pragma once

#include "ChienThuat.h"
#include "KieuDuLieu.h"

#include <string>

class MoPhong {
public:
    ThongKeMoPhong run(const ChienThuatDe* chienThuatDe, const ChienThuatNguoiBat* chienThuatNguoiBat);
};

void InKetQua(const std::string& tenChienThuat, const ThongKeMoPhong& ketQua);
