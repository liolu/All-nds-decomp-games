/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ef134();        /* extern */

s32 func_020ef214(M2C_UNK arg0) {
    s32 sp0;

    sp0 = 0;
    if (func_020ef134(arg0, &sp0, 0, 0) == 1) {
        return sp0;
    }
    return 0;
}
