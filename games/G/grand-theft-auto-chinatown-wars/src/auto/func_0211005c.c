/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210f2f4();                  /* extern */
s32 func_0210ff04();                       /* extern */

s32 func_0211005c(s32 arg0) {
    s32 sp0[5];

    if (func_0210ff04(sp0) == 0) {
        return 0;
    }
    if (func_0210f2f4(sp0, arg0) != 0) {
        return 1;
    }
    return 0;
}
