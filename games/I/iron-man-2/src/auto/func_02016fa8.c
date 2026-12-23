/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016fa8(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x184) = (u16) (0x20 | M2C_FIELD(arg0, u16 *, 0x184));
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x184) = (u16) (M2C_FIELD(arg0, u16 *, 0x184) & ~0x20);
}
