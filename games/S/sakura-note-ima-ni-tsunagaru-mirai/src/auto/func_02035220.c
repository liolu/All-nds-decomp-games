#include "m2c.h"

M2C_UNK func_020198ac();                /* extern */
s32 func_020198f8();                    /* extern */
M2C_UNK func_0201be40(); /* extern */
s32 func_020356dc();              /* extern */
extern M2C_UNK data_021ba59c;

void func_02035220(s32 arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = arg0 + 0x1B54;
    func_020198ac(temp_r6, 0);
    temp_r4             = func_020198f8(arg0 + 0x1BC0, 0);
    temp_r5             = *arg1;
    temp_r0             = func_020356dc(&data_021ba59c, 0);
    *(s32 *) 0x04000444 = 0;
    func_0201be40((s16) ((u32) (temp_r5 & 0x01FF0000) >> 0x10), (u8) temp_r5, 0x3E8, arg1, temp_r6 + 0xC, temp_r0, temp_r4);
    *(s32 *) 0x04000448 = 1;
}
