/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092468();    /* extern */

s32 func_020924d0(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 sp0;

    sp0 = -1;
    func_02092468(arg0, &sp0, arg1, arg2);
    return ~sp0;
}
