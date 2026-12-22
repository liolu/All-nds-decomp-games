/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200a978();                 /* extern */
extern u32 data_022c5c24;
extern void *data_027e0280;

void func_0200ad28(s32 arg0, s32 arg1) {
    s32 temp_r3;
    u32 temp_r1;
    void *temp_r0;

    temp_r3                      = arg0 * 0x14;
    temp_r0                      = data_027e0280 + 0xE0 + temp_r3;
    M2C_FIELD(temp_r0, s32 *, 4) = arg1;
    func_0200a978(data_027e0280 + 0x6E + (M2C_FIELD((data_027e0280 + temp_r3), u8 *, 0xE1) * 2), M2C_FIELD(temp_r0, s32 *, 4));
    temp_r1 = M2C_FIELD(data_027e0280, s32 *, 0x130) +
              (((u32) (M2C_FIELD((data_027e0280 + (M2C_FIELD(data_027e0280, u8 *, 0xE1) * 2)), u16 *, 0x6E) << 0x1A) >> 0x1C)
               << 0xE);
    if (temp_r1 >= 0x06200000U) {
        return;
    }
    if (arg0 == 0) {
        data_022c5c24 = temp_r1;
    }
}
