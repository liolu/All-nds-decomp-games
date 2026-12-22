/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff8754(); /* extern */
extern M2C_UNK data_027e0030;

void func_020731d8(s32 arg0, s32 arg1) {
    u8 temp_r0;

    temp_r0 = arg1 - 0x20;
    func_01ff8754((arg0 - 0x40) & 0x1FF, temp_r0, &data_027e0030, 0x3000, 0x400);
    func_01ff8754(arg0 & 0x1FF, temp_r0, &data_027e0030, 0x3000, 0x440);
}
