#include "m2c.h"

s32 func_02097350();
void func_020bbd1c();
void func_020bbd40();
void func_020beb50();
extern M2C_UNK data_021046b8;

void func_0206dc98(void) {
    s32 sp8[4];

    if (func_02097350(&data_021046b8) != 0) {
        func_020bbd1c(sp8);
        func_020bbd40(sp8, 0, -0x1000);
        func_020beb50(0x04001020, sp8, 0x80, 0x60, 1, 1);
        func_020beb50(0x04001030, sp8, 0x80, 0x60, 1, 1);
        return;
    }
    func_020bbd1c(sp8);
    func_020beb50(0x04001020, sp8, 0, 0, 0, 0);
    func_020beb50(0x04001030, sp8, 0, 0, 0, 0);
}
