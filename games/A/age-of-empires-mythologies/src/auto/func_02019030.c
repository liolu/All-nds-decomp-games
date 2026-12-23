/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020182e8();                    /* extern */
s32 func_020182ec();                                /* extern */
M2C_UNK func_02018300();                    /* extern */
s32 func_02018e04();                             /* extern */

void func_02019030(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_02018e04();
    temp_r4 = func_020182ec();
    func_020182e8(func_02018e04(arg0), temp_r4 + 1);
    func_02018e04(arg0);
    temp_r4_2 = func_020182ec();
    func_02018300(func_02018e04(arg0), arg0 + 0x490 + ((u32) (temp_r4_2 << 0x1D) >> 0x1A));
}
