/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0207f050(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        M2C_FIELD(arg0, u8 *, 0x24) = (u8) (0x10 | M2C_FIELD(arg0, u8 *, 0x24));
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) (M2C_FIELD(arg0, u8 *, 0x24) & ~0x10);
}
