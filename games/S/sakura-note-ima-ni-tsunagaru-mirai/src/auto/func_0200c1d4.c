#include "m2c.h"

void func_0200ef40();
void func_0200f294();
extern s32 data_02092e18;
extern M2C_UNK data_020a5e30;

void func_0200c1d4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = (M2C_FIELD(&data_020a5e30, s32 *, 0x10) + arg1) - M2C_FIELD(&data_020a5e30, s32 *, 0xC);
    if (data_02092e18 != -1) {
        func_0200ef40(data_02092e18, arg0, temp_r4, arg2, 0, 0);
        return;
    }
    func_0200f294(arg0, temp_r4, arg2);
}
