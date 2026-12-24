/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_02012c7c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x2570) = (u8) (M2C_FIELD(arg0, u8 *, 0x2570) | 2);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x2570) = (u8) (M2C_FIELD(arg0, u8 *, 0x2570) & ~2);
}
