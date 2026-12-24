/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1574();        /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2b90(); /* extern */
M2C_UNK func_020a6cf8();              /* extern */

s32 func_ov000_02201b74(s32 arg0) {
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020a6cf8(sp1C, arg0);
    func_020a6cf8(sp10, arg0 + 8);
    func_020a2b90(sp4, sp1C, sp10);
    func_020a1574(spC, sp4);
    func_020a2b90(sp0, sp20, sp14);
    func_020a1574(sp8, sp0);
    if ((func_020a2290(spC, 3) != 0) && (func_020a2290(sp8, 3) != 0)) {
        return 1;
    }
    return 0;
}
