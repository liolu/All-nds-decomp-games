/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

void func_02010e74(void *arg0, s32 arg1) {
    if (!(M2C_FIELD(arg0, u8 *, 0x14) & 2) && (arg1 == 0)) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~2);
    M2C_FIELD(arg0, u8 *, 0x14) = (u8) (M2C_FIELD(arg0, u8 *, 0x14) ^ 4);
}
