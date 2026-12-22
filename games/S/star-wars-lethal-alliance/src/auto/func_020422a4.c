#include "m2c.h"

M2C_UNK func_020074c4();       /* extern */

void func_020422a4(s32 *arg0, s32 *arg1, s32 *arg2, M2C_UNK arg3) {
    s32 sp4;
    s32 sp0;
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = *arg2;
    sp0     = temp_r2;
    sp0     = temp_r2 - *arg1;
    func_020074c4(&sp4, arg3, &sp0);
    temp_r1 = *arg1;
    *arg0   = temp_r1;
    *arg0   = temp_r1 + sp4;
}
