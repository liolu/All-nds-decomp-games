#include "m2c.h"

s32 func_020d2e88();                                /* extern */
s32 func_020d6e4c();                    /* extern */
s32 func_020ebcf8();                /* extern */
M2C_UNK func_020ec118(); /* extern */
M2C_UNK func_020ec284();                         /* extern */
extern s32 data_0227e278;

void func_020d2d58(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_020ebcf8(0, 0);
    temp_r4 = func_020d6e4c(data_0227e278, arg0);
    func_020ec118(temp_r5, 0xD, 0x28, 0xE6, 0x70, 2, func_020d2e88(), temp_r4);
    func_020ec284(temp_r5);
}
