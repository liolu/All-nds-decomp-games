/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8000();    /* extern */
M2C_UNK func_020020e8();              /* extern */
s32 func_020a74d4();                             /* extern */

void func_020aaad8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[8];
    s32 temp_r4;

    temp_r4 = func_020a74d4(arg1);
    func_020a74d4(arg1);
    func_020020e8(sp0, temp_r4 + 0x1C);
    func_01ff8000(arg2, arg0, 1, sp0);
}
