/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204e7f8();       /* extern */
M2C_UNK func_020a14b8();                   /* extern */
M2C_UNK func_020a1694();       /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a17e8(); /* extern */
extern M2C_UNK data_027e0728;

void func_020c194c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 temp_r4;

    temp_r4        = arg2 << 0xC;
    (*(s32 *) spC) = temp_r4;
    func_0204e7f8(&data_027e0728, arg1, spC);
    func_020a14b8(sp10);
    (*(s32 *) sp8) = temp_r4;
    func_020a1694(sp10, arg1, sp8);
    func_020a17e8(sp10, 0, 1, 0, 0, 0);
    func_020a17c8(sp10);
}
