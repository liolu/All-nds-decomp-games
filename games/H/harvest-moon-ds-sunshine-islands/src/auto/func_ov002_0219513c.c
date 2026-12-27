#include "m2c.h"

M2C_UNK func_02006980(); /* extern */
M2C_UNK func_020069bc();                /* extern */
void *func_02028564();                              /* extern */
M2C_UNK func_ov002_02195214();               /* extern */

void func_ov002_0219513c(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = func_02028564();
    func_ov002_02195214(arg0);
    M2C_FIELD((void *) 0x040004C0, s32 *, 0)     = 0x7FFFFFFF;
    M2C_FIELD((void *) 0x040004C0, s32 *, 4)     = 0x4210;
    M2C_FIELD((void *) 0x040004C0, s32 *, -0x1C) = 0x1F30C0;
    M2C_FIELD((void *) 0x040004C0, s32 *, 0x40)  = 0;
    M2C_FIELD((void *) 0x040004C0, s32 *, 0x44)  = 0;
    func_02006980(0, 0, -0x1000, -0x1000);
    func_020069bc(
        0, (u16) (M2C_FIELD(temp_r4, u8 *, 0) | (M2C_FIELD(temp_r4, u8 *, 1) << 5) | (M2C_FIELD(temp_r4, u8 *, 2) << 0xA)));
    func_02006980(1, 0, -0x1000, -0x1000);
    func_020069bc(1, 0x7FFFU);
    M2C_FIELD((void *) 0x040004C8, s32 *, 0) = 0x20080000;
    M2C_FIELD((void *) 0x040004C8, s32 *, 4) =
        (s32) (u16) (M2C_FIELD(temp_r4, u8 *, 0) | (M2C_FIELD(temp_r4, u8 *, 1) << 5) | (M2C_FIELD(temp_r4, u8 *, 2) << 0xA));
}
