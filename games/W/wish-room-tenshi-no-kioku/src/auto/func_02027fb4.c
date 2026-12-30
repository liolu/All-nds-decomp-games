#include "m2c.h"

void func_0209a508();
void func_0209a4ec();
void func_0209ab60();
void func_0209ac68();
extern M2C_UNK data_020ec988;
extern M2C_UNK data_020eca20;

s32 func_02027fb4(s32 arg0) {
    func_0209a508(arg0 + 4, &data_020eca20);
    func_0209a4ec(arg0 + 4, &data_020ec988, 2, 2);
    func_0209ab60(arg0 + 4);
    func_0209ac68(arg0 + 4, 1, 0xFF);
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0x93;
    return 1;
}
