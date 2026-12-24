/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211b3e8(); /* extern */
s32 func_0211b6a0();  /* extern */
s32 func_021425b8(); /* extern */
extern M2C_UNK data_0216ecd0;
extern M2C_UNK data_0216ecd8;

void func_0211b448(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10[16];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];

    if ((func_0211b6a0(arg3, &data_0216ecd0, sp10, 0x40) != 0) && (func_021425b8(sp10, &data_0216ecd8, sp4, sp8, spC) == 3)) {
        func_0211b3e8(arg0, sp4, arg1, 2, 0);
    }
}
