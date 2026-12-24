/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0207f888();                                /* extern */
s32 func_0209204c(s32, s32);                        /* extern */

s32 func_02015444(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0207f888();
    if ((temp_r0 != 0) && (func_0209204c(temp_r0, arg0 + 0x10) != 0)) {
        return 1;
    }
    return 0;
}
