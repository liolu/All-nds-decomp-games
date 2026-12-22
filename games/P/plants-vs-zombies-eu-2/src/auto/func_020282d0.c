/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020282d0(void) {
    M2C_FIELD((void *) 0x040004C0, s32 *, 0)     = 0x4210FFFF;
    M2C_FIELD((void *) 0x040004C0, u32 *, 4)     = (u32) (0x4210FFFFU >> 0x10);
    M2C_FIELD((void *) 0x040004C0, s32 *, -0x1C) = 0x1F00C0;
}
