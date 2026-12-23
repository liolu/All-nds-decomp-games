/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov007_020bf06c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, u16 *, 0x28) = (u16) ((u32) ((arg2 & ~0x1F) << 0x10) >> 0x15);
    if (M2C_FIELD(arg0, u16 *, 0x28) == 0) {
        M2C_FIELD(arg0, u16 *, 0x28) = 1U;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
}
