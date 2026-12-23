/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200ea44();                             /* extern */
s32 func_0200eab8();                                /* extern */

s32 func_0200fac8(s32 arg0) {
    if (func_0200eab8() != 0) {
        return 0x10;
    }
    if (func_0200ea44(arg0) != 0) {
        return 8;
    }
    return 4;
}
