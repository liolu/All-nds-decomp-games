#include "m2c.h"

u32 func_0201e9a0();                    /* extern */

s32 func_0201d328(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = func_0201e9a0(*arg0, 0x20);
    if (temp_r0 < 0x20U) {
        return 0;
    }
    return (temp_r0 - 0x20) & ~0x1F;
}
