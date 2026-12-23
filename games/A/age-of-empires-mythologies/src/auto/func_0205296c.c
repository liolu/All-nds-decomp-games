/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0204eecc();                           /* extern */

s32 func_0205296c(void *arg0) {
    void *temp_r0;

    if (((u32) (M2C_FIELD(func_0204eecc(M2C_FIELD(arg0, s32 *, 0x24)), u8 *, 0xC) << 0x1F) >> 0x1F) != 0) {
        return 0x6141CBB0;
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x64);
    if ((temp_r0 == NULL) || (M2C_FIELD(temp_r0, u8 *, 0x6C) != 0)) {
        return 0x6141CBB0;
    }
    if (((u32) (M2C_FIELD(func_0204eecc(M2C_FIELD(arg0, s32 *, 0x24)), u8 *, 0xC) << 0x1F) >> 0x1F) != 0) {
        return 0x6141CBB0;
    }
    return 0xC8341147;
}
