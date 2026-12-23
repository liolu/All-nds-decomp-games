/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02129808();                        /* extern */

s32 func_020c0100(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 > arg2) {
        return 0x19;
    }
    return func_02129808(0x19 * arg1, arg2);
}
