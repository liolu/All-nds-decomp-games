/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02078684();                                /* extern */
s32 func_020786e4();                        /* extern */
s32 func_02078728();                        /* extern */
s32 func_02078754();                        /* extern */

s32 func_02078778(s32 arg0, s32 arg1) {
    if (func_02078684() == 0) {
        return 0;
    }
    if (func_02078754(arg0, arg1) == 0) {
        return 0;
    }
    if (func_020786e4(arg0, arg1) == 0) {
        return 0;
    }
    if (func_02078728(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
