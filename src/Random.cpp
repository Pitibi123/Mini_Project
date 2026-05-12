#include "Random.h"

#include <ctime>
#include <random>

int RandInt(int a, int b) {
    static std::mt19937 boSinhNgauNhien((unsigned)time(nullptr));
    std::uniform_int_distribution<int> randomSoNguyen(a, b);
    return randomSoNguyen(boSinhNgauNhien);
}

double RandDouble01() {
    static std::mt19937 boSinhNgauNhien((unsigned)time(nullptr) + 99991);
    std::uniform_real_distribution<double> randomSoThuc(0.0, 1.0);
    return randomSoThuc(boSinhNgauNhien);
}
