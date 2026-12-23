/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02021c08(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x186) = (u16) (0x20 | M2C_FIELD(arg0, u16 *, 0x186));
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x186) = (u16) (M2C_FIELD(arg0, u16 *, 0x186) & ~0x20);
}
