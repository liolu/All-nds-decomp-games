/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02150a7c();                             /* extern */
s32 func_02150c48();                                /* extern */
s32 func_02150e4c();                      /* extern */

s32 func_02150cd0(s32 arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r4;

    if (func_02150c48() == 0) {
        return 0;
    }
    if (func_02150a7c(arg0) != 0) {
        return 1;
    }
    sp4    = 0x1C0FF202;
    var_r4 = 0;
    if (func_02150e4c(arg0, &sp4) != 2) {
        sp0 = 0x7A46D6EF;
        if (func_02150e4c(arg0, &sp0) != 2) {
            var_r4 = 1;
        }
    }
    return var_r4;
}
