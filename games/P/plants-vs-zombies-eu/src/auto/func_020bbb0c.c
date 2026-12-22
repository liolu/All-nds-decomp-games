/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020bbb0c(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((void *) 0x040004C0, s32 *, 0)     = 0x4210FFFF;
    M2C_FIELD((void *) 0x040004C0, u32 *, 4)     = (u32) (0x4210FFFFU >> 0x10);
    M2C_FIELD((void *) 0x040004C0, s32 *, -0x1C) = (s32) ((arg2 * 0x10) | 0xC0 | (arg1 << 0x18) | (arg0 << 0x10));
    M2C_FIELD((void *) 0x040004C0, s32 *, -0x18) = 0;
}
