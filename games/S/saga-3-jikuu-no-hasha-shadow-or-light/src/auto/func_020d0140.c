/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202c200();                      /* extern */
M2C_UNK func_0202d4c4();            /* extern */

s32 func_020d0140(void *arg0) {
    u32 temp_r2;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x38) << 0x1F) >> 0x1F) != 0) {
        temp_r2 = (u32) (M2C_FIELD(arg0, s32 *, 0x680) << 0x1F) >> 0x1F;
        if (temp_r2 != 0) {
            func_0202d4c4(arg0, (s32) M2C_FIELD(arg0, s32 *, 0x674) >> 0xC, temp_r2);
        }
        func_0202c200(arg0);
        return 1;
    }
    return 0;
}
