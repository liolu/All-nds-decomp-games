#include "m2c.h"

s32 func_020bee64();                         /* extern */
u16 *func_020bfa60();                        /* extern */

s32 func_020c8054(s32 arg0) {
    u16 *temp_r0;

    if (func_020bee64(8) != 0) {
        temp_r0 = func_020bfa60(8);
        if ((arg0 >= 0xE1) && (arg0 < 0x1A9) && (arg0 == *temp_r0)) {
            return 1;
        }
    }
    return 0;
}
