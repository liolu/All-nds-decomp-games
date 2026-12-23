/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020120e0();                                /* extern */
s32 func_020122e4();                     /* extern */
s32 func_0206c520();                                /* extern */

s32 func_020122ac(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0xA4) != 0) && (func_020120e0() != 0)) {
        return 1;
    }
    if ((func_020122e4(arg0, arg1) != 0) && (func_0206c520() != 0)) {
        return 1;
    }
    return 0;
}
