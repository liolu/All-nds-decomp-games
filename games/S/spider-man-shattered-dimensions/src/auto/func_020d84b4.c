/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02162de0;

void func_020d84b4(void **arg0) {
    M2C_FIELD(data_02162de0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(*arg0, s32 *, 0x14) >> 0xC);
    M2C_FIELD(data_02162de0, s32 *, 0x1C) = (s32) ((s32) M2C_FIELD(*arg0, s32 *, 0x14) >> 0xC);
}
