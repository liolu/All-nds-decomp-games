/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02015910(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0x14) = (u16) (M2C_FIELD(arg0, u16 *, 0x14) & 0xF3FF);
    M2C_FIELD(arg0, u16 *, 0x1A) = (u16) (M2C_FIELD(arg0, u16 *, 0x1A) & 0xF3FF);
    M2C_FIELD(arg0, u16 *, 0x1A) = (u16) (M2C_FIELD(arg0, u16 *, 0x1A) | ((u32) ((arg1 & 3) << 0x10) >> 6));
}
