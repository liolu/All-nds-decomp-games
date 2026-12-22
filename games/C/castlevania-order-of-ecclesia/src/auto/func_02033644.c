#include "m2c.h"

s32 func_020335d0();                                /* extern */
s32 func_020335f0();                             /* extern */

s32 func_02033644(s32 arg0) {
    if (((arg0 & 2) || (func_020335d0() != 0)) && (func_020335f0(arg0) != 1)) {
        return 1;
    }
    return 0;
}
