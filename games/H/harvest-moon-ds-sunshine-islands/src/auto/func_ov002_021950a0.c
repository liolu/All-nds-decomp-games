#include "m2c.h"

s32 func_02033e04();               /* extern */
s32 func_02033e70();                             /* extern */
M2C_UNK func_02059a5c();                            /* extern */
M2C_UNK func_02059c5c();                            /* extern */
M2C_UNK func_02059d74();                            /* extern */
M2C_UNK func_02059dec();                            /* extern */
M2C_UNK func_02059e8c();                            /* extern */
M2C_UNK func_02059fd8();                            /* extern */
M2C_UNK func_ov002_021d0f8c(); /* extern */
s32 func_ov002_021d11f4();                       /* extern */
extern s32 data_020f57c0;

void func_ov002_021950a0(s32 arg0) {
    s32 sp18;
    s32 sp14;
    s32 temp_r4;

    temp_r4 = data_020f57c0;
    func_02059a5c();
    func_02059c5c();
    func_02059d74();
    func_02059dec();
    func_02059e8c();
    func_02059fd8();
    if (func_ov002_021d11f4(arg0 + 0x14) != 0) {
        return;
    }
    if (func_02033e70(temp_r4) != 0) {
        return;
    }
    func_ov002_021d0f8c(arg0 + 0x14, func_02033e04(temp_r4, &sp18, &sp14), sp18, sp14, 0, 0, 0, 0, 0);
}
