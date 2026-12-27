#include "m2c.h"

M2C_UNK func_02008904(); /* extern */
M2C_UNK func_02008940();                /* extern */
M2C_UNK func_0201869c(); /* extern */

void func_ov004_0216e070(void *arg0) {
    M2C_FIELD((void *) 0x040004C0, s32 *, 0) =
        (s32) (0x7FFF8000 | (u16) (M2C_FIELD(arg0, u8 *, 0x11) | (M2C_FIELD(arg0, u8 *, 0x12) << 5) |
                                   (M2C_FIELD(arg0, u8 *, 0x13) << 0xA)));
    M2C_FIELD((void *) 0x040004C0, s32 *, 4)     = 0x4210;
    M2C_FIELD((void *) 0x040004C0, s32 *, -0x1C) = 0x1F30C0;
    M2C_FIELD((void *) 0x040004C0, s32 *, 0x40)  = 0;
    M2C_FIELD((void *) 0x040004C0, s32 *, 0x44)  = 0;
    func_02008904(0, 0, -0x1000, -0x1000);
    func_02008940(
        0, (u16) (M2C_FIELD(arg0, u8 *, 0x11) | (M2C_FIELD(arg0, u8 *, 0x12) << 5) | (M2C_FIELD(arg0, u8 *, 0x13) << 0xA)));
    func_0201869c(0x7FFF, 0x1F, 0x7FFF, 0x3F, 0);
}
