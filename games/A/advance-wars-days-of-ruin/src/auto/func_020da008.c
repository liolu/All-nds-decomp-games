#include "m2c.h"

M2C_UNK func_01ffa6fc();                      /* extern */
M2C_UNK func_0208fe30();                         /* extern */

void func_020da008(void *arg0) {
    u16 temp_r0;
    u16 temp_r0_3;
    void *temp_r0_2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x10);
    temp_r0 = M2C_FIELD(temp_r4, u16 *, 0x48);
    if (temp_r0 & 0x20) {
        return;
    }
    if (temp_r0 & 2) {
        return;
    }
    temp_r0_2 = M2C_FIELD(temp_r4, void **, 0x5C);
    if ((s32) M2C_FIELD(temp_r0_2, s8 *, 0x5A) >= 0) {
        M2C_FIELD(temp_r0_2, s32 *, 0x40) =
            (s32) ((M2C_FIELD(temp_r0_2, s32 *, 0x40) & ~0x03FC0000) |
                   ((u32) ((u16) (((u32) (M2C_FIELD(temp_r0_2, u8 *, 0x59) << 0x1C) >> 0x1C) + 1) << 0x18) >> 6));
        M2C_FIELD(temp_r0_2, s8 *, 0x5A) = 0xC;
    }
    temp_r0_3 = M2C_FIELD(temp_r4, u16 *, 0x48);
    if (temp_r0_3 & 2) {
        return;
    }
    M2C_FIELD(temp_r4, u16 *, 0x48) = (u16) (temp_r0_3 | 1);
    M2C_FIELD(temp_r4, u16 *, 0x48) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x48) | 2);
    func_0208fe30(0x1000D);
    func_01ffa6fc(temp_r4);
}
