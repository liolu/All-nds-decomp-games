/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202e5f0();                    /* extern */

s32 func_020310a4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if ((arg1 >= 0) && (arg1 < 0xF)) {
        return func_0202e5f0((arg1 * 0x88) + (arg0 + 0xB104), arg2);
    }
    return 2;
}
