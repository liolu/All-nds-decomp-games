/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211da90();                                /* extern */
s32 func_0211daf0();                        /* extern */
s32 func_0211db34();                        /* extern */
s32 func_0211db60();                        /* extern */

s32 func_0211db84(s32 arg0, s32 arg1) {
    if (func_0211da90() == 0) {
        return 0;
    }
    if (func_0211db60(arg0, arg1) == 0) {
        return 0;
    }
    if (func_0211daf0(arg0, arg1) == 0) {
        return 0;
    }
    if (func_0211db34(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
