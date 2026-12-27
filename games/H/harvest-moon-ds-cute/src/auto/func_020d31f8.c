#include "m2c.h"

s32 func_020bd384(void *);                          /* extern */
u32 func_020dce30(void *, M2C_UNK, s32, M2C_UNK);   /* extern */

u32 func_020d31f8(void *arg0, M2C_UNK arg1) {
    u32 temp_r0;

    temp_r0 = (u32) (*M2C_FIELD(arg0, s32 **, 0x44) << 0x1F) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_020dce30(arg0, arg1, func_020bd384(arg0 + 0x10), 3);
}
