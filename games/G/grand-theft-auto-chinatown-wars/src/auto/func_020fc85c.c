/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fc608();
u16 func_020fc85c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020fc608(arg0, arg1);
    if (temp_r0 != -1) {
        return *(u16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x1C) + (temp_r0 * 4));
    }
    return 0x78U;
}
