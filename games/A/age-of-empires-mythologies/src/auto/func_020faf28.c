/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fae34();                                /* extern */
s32 func_020fae94();                        /* extern */
s32 func_020faed8();                        /* extern */
s32 func_020faf04();                        /* extern */

s32 func_020faf28(s32 arg0, s32 arg1) {
    if (func_020fae34() == 0) {
        return 0;
    }
    if (func_020faf04(arg0, arg1) == 0) {
        return 0;
    }
    if (func_020fae94(arg0, arg1) == 0) {
        return 0;
    }
    if (func_020faed8(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
