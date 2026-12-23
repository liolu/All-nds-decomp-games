/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f2710();                             /* extern */
extern void *data_02162de0;
extern void *data_02162df0;
extern s32 data_0216302c;

s32 func_02069b98(void) {
    if ((M2C_FIELD(data_02162de0, u8 *, 0x61) != 0) ||
        ((((u32) (M2C_FIELD(data_02162df0, s32 *, 0x10) * 0x10) >> 0x1C) == 4) && (func_020f2710(data_0216302c) != 0))) {
        return 1;
    }
    return 0;
}
