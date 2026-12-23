/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02044404(void *arg0) {
    if (*M2C_FIELD(arg0, u16 **, 0x2C) == 0x100) {
        M2C_FIELD(arg0, s16 *, 0x28) = 0x20;
        M2C_FIELD(arg0, s16 *, 0x2A) = 0x20;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x28) = 0x40;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0x20;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
}
