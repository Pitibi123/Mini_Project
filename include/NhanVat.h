#pragma once

#include "ViTri.h"

#include <string>

class NhanVat {
protected:
    int maSo = -1;
    vitri viTriHienTai;
    std::string tenLoai;

public:
    NhanVat(int ma, const std::string& loai);
    virtual ~NhanVat();

    int getmaSo() const;
    std::string gettenLoai() const;
    vitri getvitri() const;
    void setvitri(const vitri& a);
};
