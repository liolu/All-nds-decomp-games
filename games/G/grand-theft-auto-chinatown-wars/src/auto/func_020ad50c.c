/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020a74b8();                              /* extern */

s32 func_020ad50c(void) {
    void *temp_r0;

    temp_r0 = func_020a74b8();
    if ((((u32) (M2C_FIELD(temp_r0, u16 *, 0x200) << 0x1A) >> 0x1F) != 0) && (*M2C_FIELD(temp_r0, s32 **, 0x19C) == 0) &&
        (((u32) (M2C_FIELD(temp_r0, s32 *, 0x44) << 0x1E) >> 0x1F) == 0)) {
        return 1;
    }
    return 0;
}
