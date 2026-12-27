/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020a7078();                                /* extern */
extern s32 data_021eeebc;

u16 func_020b73ac(void) {
    s32 temp_r0;

    temp_r0 = func_020a7078();
    if (temp_r0 == -1) {
        return 0xFFFFU;
    }
    return M2C_FIELD((((temp_r0 - 1) * 0x24) + data_021eeebc), u16 *, 0x52AA);
}
