#include "m2c.h"

M2C_UNK func_0200a82c();                         /* extern */
s32 func_0200abdc();           /* extern */
M2C_UNK func_0200af88();         /* extern */
M2C_UNK func_0200b02c();     /* extern */
s32 func_020bd620();                                /* extern */
extern M2C_UNK data_02149dc0;
extern M2C_UNK data_02149dd8;
extern M2C_UNK data_0225f460;
extern M2C_UNK data_0225f4e0;

void func_020525e4(s32 arg0) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    u16 temp_r5;

    temp_r5 = (arg0 * 2) + 0xA9;
    temp_r0 = func_0200abdc(&data_02149dc0, (s16) temp_r5, &sp0);
    func_0200af88(temp_r0, &data_0225f4e0, sp0);
    func_0200a82c(temp_r0);
    temp_r0_2 = func_0200abdc(&data_02149dd8, (s16) (temp_r5 + 1), &sp0);
    func_0200af88(temp_r0_2, &data_0225f460, sp0);
    func_0200a82c(temp_r0_2);
    func_0200b02c(&data_0225f4e0, func_020bd620() + 0x5000, 0x800);
    func_0200b02c(&data_0225f460, 0x05000500, 0x80);
}
