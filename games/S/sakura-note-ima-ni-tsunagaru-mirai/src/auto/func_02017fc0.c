#include "m2c.h"

void func_02017a54();
void func_02017e5c();
M2C_UNK func_02017a80();                    /* extern */

void func_02017fc0(s32 arg0, s32 arg1) {
    s32 sp0[2];
    s32 temp_r4;

    temp_r4 = arg1 - 0x10;
    func_02017a54(sp0, temp_r4);
    func_02017a80(arg0 + 0x2C, temp_r4);
    func_02017e5c(arg0 + 0x24, sp0);
}
