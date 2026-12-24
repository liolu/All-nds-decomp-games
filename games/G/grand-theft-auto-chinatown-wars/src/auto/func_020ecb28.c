/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ecb28(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x59) = (u8) (8 | M2C_FIELD(arg0, u8 *, 0x59));
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x59) = (u8) (M2C_FIELD(arg0, u8 *, 0x59) & ~8);
}
