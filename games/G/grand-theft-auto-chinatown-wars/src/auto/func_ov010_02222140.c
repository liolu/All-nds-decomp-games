/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov010_02220be0();                       /* extern */
M2C_UNK func_ov010_02220bf0();        /* extern */
M2C_UNK func_ov010_02222164(); /* extern */

void func_ov010_02222140(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_ov010_02222164(sp0, 0, func_ov010_02220be0(arg2), 0xC);
    func_ov010_02220bf0(arg1, sp0);
}
