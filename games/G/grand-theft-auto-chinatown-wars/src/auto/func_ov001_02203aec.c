/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02203128();             /* extern */
M2C_UNK func_ov001_02203150();   /* extern */
M2C_UNK func_ov001_022031c8();        /* extern */

void func_ov001_02203aec(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[22];

    func_ov001_02203128(sp0);
    func_ov001_02203150(sp0, arg1, arg2);
    func_ov001_022031c8(arg0, sp0);
}
