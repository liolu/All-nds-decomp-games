/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02162de0;

void func_0206aa24(s32 *arg0) {
    *arg0 = M2C_FIELD(data_02162de0, s32 *, 0x18) << 0xC;
}
