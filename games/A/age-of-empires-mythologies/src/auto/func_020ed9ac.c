/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4768();                                /* extern */
s32 func_020e570c();                             /* extern */
s32 func_020e58d0();                             /* extern */
s32 func_020ed868();                                /* extern */
s32 func_020edbc0();                             /* extern */
s32 func_020eddd4();                             /* extern */
s32 func_020ee070();                             /* extern */

s32 func_020ed9ac(s32 arg0, s32 arg1) {
    s32 temp_r4;

    if ((func_020e4768() != 0) || ((arg1 == 1) && (func_020e570c(arg0) == 0)) || (func_020e58d0(arg0) == 0)) {
        return 0;
    }
    if (func_020eddd4(arg0) == 1) {
        return 0;
    }
    temp_r4 = func_020ee070(arg0);
    if (temp_r4 < func_020edbc0(arg1)) {
        return 0;
    }
    if (func_020ed868() != 0) {
        return 1;
    }
    return 0;
}
