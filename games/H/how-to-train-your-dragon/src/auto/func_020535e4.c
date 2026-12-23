/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b9d74();            /* extern */

void *func_020535e4(void *arg0, s8 arg1, s32 *arg2) {
    s32 sp4;
    s32 sp0;

    sp4 = *arg2;
    func_020b9d74(&sp0, &sp4, arg1);
    M2C_FIELD(arg0, s32 *, 0)  = sp0;
    M2C_FIELD(arg0, s32 *, 4)  = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = arg1;
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    M2C_FIELD(arg0, s32 *, 8)  = 1;
    M2C_FIELD(arg0, s8 *, 0xE) = 1;
    return arg0;
}
