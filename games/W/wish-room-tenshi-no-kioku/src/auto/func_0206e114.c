#include "m2c.h"

s32 func_02097358();
void func_020bc008();
void func_020bc02c();
void func_020bee3c();
extern M2C_UNK data_02104738;

void func_0206e114(void) {
    s32 sp8[4];

    if (func_02097358(&data_02104738) != 0) {
        func_020bc008(sp8);
        func_020bc02c(sp8, 0, -0x1000);
        func_020bee3c(0x04001020, sp8, 0x80, 0x60, 1, 1);
        func_020bee3c(0x04001030, sp8, 0x80, 0x60, 1, 1);
        return;
    }
    func_020bc008(sp8);
    func_020bee3c(0x04001020, sp8, 0, 0, 0, 0);
    func_020bee3c(0x04001030, sp8, 0, 0, 0, 0);
}
