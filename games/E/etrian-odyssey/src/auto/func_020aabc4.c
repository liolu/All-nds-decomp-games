#include "m2c.h"

M2C_UNK func_0201a064(s32, s32);                    /* extern */
s32 func_02036bdc();                                /* extern */
s32 func_02036c14(s32);                             /* extern */
s32 func_02062054(M2C_UNK, M2C_UNK);                /* extern */
extern s32 data_020e4604;

void func_020aabc4(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    data_020e4604 = arg1;
    temp_r5       = func_02062054(0x20, arg0);
    temp_r4       = func_02036bdc();
    func_0201a064(temp_r4, func_02036c14(temp_r5));
}
