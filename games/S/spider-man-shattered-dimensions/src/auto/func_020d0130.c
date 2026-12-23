/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02162df0;

void func_020d0130(s32 *arg0, void *arg1) {
    if ((M2C_FIELD(arg1, u8 *, 0x62) != 0) || (((u32) (M2C_FIELD(data_02162df0, s32 *, 0x10) * 0x10) >> 0x1C) == 6)) {
        *arg0 = 0x1000;
        return;
    }
    *arg0 = M2C_FIELD(arg1, s32 *, 0x74);
}
