/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9038();                     /* extern */
s32 func_02016224();                          /* extern */
s32 func_0201a5f0();                    /* extern */
s32 func_02021338();                             /* extern */

s32 func_020161b0(void *arg0) {
    s8 sp0;

    if (func_02021338(M2C_FIELD(arg0, s32 *, 0x130)) != 0) {
        if (func_01ff9038(arg0, 9) != 0) {
            return 1;
        }
        sp0 = 0;
        return func_0201a5f0(arg0, &sp0);
    }
    if (((func_01ff9038(arg0, 8) != 0) && ((s32) M2C_FIELD(arg0, s16 *, 0x4FC) < 0) && (func_02016224(arg0) != 0)) ||
        (func_01ff9038(arg0, 9) != 0)) {
        return 1;
    }
    return 0;
}
