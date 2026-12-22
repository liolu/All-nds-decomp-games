/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02003c78();              /* extern */
M2C_UNK func_020cda10();            /* extern */
extern M2C_UNK data_0213f5d0;
extern void *data_027e0280;

void func_020cd968(void *arg0) {
    u8 var_r7;

    M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), s16 *, 0xCA) = 0;
    M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), s16 *, 0xC2) = 0;
    func_02003c78(
        &data_0213f5d0,
        M2C_FIELD(data_027e0280, s32 *, 0x130) +
            (((u32) (M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), u16 *, 0x6E) << 0x1A) >> 0x1C)
             << 0xE) +
            0x5100);
    var_r7 = 0;
    do {
        func_020cda10(var_r7, 0, 1);
        var_r7 += 1;
    } while ((u32) var_r7 < 0x10U);
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
}
