/* compiler: 1.2/b56 */
#include "m2c.h"

u32 func_02002fd8();                    /* extern */
s32 func_02004510();                                /* extern */

s32 func_020044c0(u32 arg0, u32 arg1, u32 arg2) {
    u32 temp_r0;

    temp_r0 = func_02002fd8(func_02004510(), 0x64);
    if (temp_r0 < arg0) {
        return 1;
    }
    if (temp_r0 < arg1) {
        return 2;
    }
    if (temp_r0 < arg2) {
        return 3;
    }
    return 0;
}
