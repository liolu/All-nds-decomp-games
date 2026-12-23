/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f32e0();                          /* extern */
extern void *data_02162df0;

s32 func_0204ba4c(void **arg0) {
    if (M2C_FIELD(*arg0, u32 *, 0x1C) == -1U) {
        return 1;
    }
    if (func_020f32e0(data_02162df0 + 0x10) != 0) {
        if ((u32) ((u32) (M2C_FIELD(data_02162df0, s32 *, 0x10) << 8) >> 8) <= (u32) M2C_FIELD(*arg0, u32 *, 0x1C)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
