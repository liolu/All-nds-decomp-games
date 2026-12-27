#include "m2c.h"

void *func_02031020();                            /* extern */
extern u8 data_0215cc66;

s32 func_02050384(void *arg0) {
    s32 var_r0;

    if (data_0215cc66 == 2) {
        if (((u32) (M2C_FIELD(func_02031020(M2C_FIELD(arg0, u8 *, 0x61)), s32 *, 4) << 0x1F) >> 0x1F) == 0) {
            var_r0 = 0x8E;
        } else {
            var_r0 = 0x8F;
        }
        return var_r0;
    }
    return 0x8D;
}
