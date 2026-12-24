/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_020be2ac(); /* extern */
s32 func_ov024_02220e58();                          /* extern */
M2C_UNK func_ov024_02221354(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov024_02225d80(void *arg0, s32 arg1, s32 arg2) {
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];

    func_02001ff8(sp10);
    func_020be2ac(&data_021ebfe9, sp10, spC, sp8);
    if (((*(s32 *) spC) >= 0) && ((*(s32 *) spC) <= 0x100) && ((*(s32 *) sp8) >= 0) && ((*(s32 *) sp8) <= 0xC0)) {
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
        func_ov024_02221354(arg0, 0x4C6, (*(s32 *) spC), (*(s32 *) sp8), arg2, 0);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (func_ov024_02220e58() + 0x1E);
    }
}
