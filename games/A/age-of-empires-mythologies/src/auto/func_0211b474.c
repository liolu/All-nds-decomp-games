/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021141d4();         /* extern */
M2C_UNK func_021144e0();                    /* extern */
M2C_UNK func_021155e8();               /* extern */
s32 func_02116734();                   /* extern */
s32 func_0211b3bc();                                /* extern */
extern M2C_UNK data_02169e68;

s32 func_0211b474(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_0211b3bc();
    if (temp_r0 == 0) {
        return 8;
    }
    func_021155e8(arg0, temp_r0, arg1);
    func_021144e0(temp_r0, arg1);
    temp_r5 = func_02116734(0xA, temp_r0, 0);
    func_021141d4(&data_02169e68, temp_r0, 1);
    if (temp_r5 < 0) {
        return 8;
    }
    return 2;
}
