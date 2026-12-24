/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02111338();        /* extern */

s32 func_02111418(M2C_UNK arg0) {
    s32 sp0;

    sp0 = 0;
    if (func_02111338(arg0, &sp0, 0, 0) == 1) {
        return sp0;
    }
    return 0;
}
