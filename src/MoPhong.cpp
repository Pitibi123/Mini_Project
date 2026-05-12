#include "MoPhong.h"

#include "Config.h"
#include "TranDau.h"

#include <iostream>

ThongKeMoPhong MoPhong::run(const ChienThuatDe* chienThuatDe, const ChienThuatNguoiBat* chienThuatNguoiBat) {
    ThongKeMoPhong thongKe;

    for (int i = 1; i <= sotranmophong; i++) {
        TranDau tran(chienThuatDe, chienThuatNguoiBat);
        tran.khoitaongaunhien();
        KetQuaTran ketQua = tran.choi1tran();

        if (ketQua.deBanThanThang) thongKe.soTranDeBanThanThang++;
        if (ketQua.nguoiBatThang) thongKe.soTranNguoiBatThang++;
        if (!ketQua.nguoiBatThang) thongKe.soTranKhongAiBiBat++;
        if (ketQua.chiSoDeBiBat == ketQua.chiSoDeBanThan) thongKe.soTranDeBanThanBiBat++;
    }

    return thongKe;
}

void InKetQua(const std::string& tenChienThuat, const ThongKeMoPhong& ketQua) {
    std::cout << "===== " << tenChienThuat << " =====\n";
    std::cout << "So tran de ban than thang: " << ketQua.soTranDeBanThanThang << "\n";
    std::cout << "So tran de ban than bi bat: " << ketQua.soTranDeBanThanBiBat << "\n";
    std::cout << "So tran nguoi bat thang: " << ketQua.soTranNguoiBatThang << "\n";
    std::cout << "So tran het gio ma chua bat duoc de nao: " << ketQua.soTranKhongAiBiBat << "\n";
    std::cout << "Ti le de ban than thang: " << 100.0 * ketQua.soTranDeBanThanThang / sotranmophong << "%\n\n";
}
