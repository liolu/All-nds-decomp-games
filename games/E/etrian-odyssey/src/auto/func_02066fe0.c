#include "m2c.h"

u32 func_0207e8c8();                                /* extern */

s32 func_02066fe0(void) {
    u32 temp_r0;

    temp_r0 = func_0207e8c8();
    if (temp_r0 >= 0x100U) {
        return 0;
    }
    return 0x100 - temp_r0;
}
