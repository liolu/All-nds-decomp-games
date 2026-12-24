/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e6718();                         /* extern */

void func_020f495c(void *arg0, s32 arg1, s32 arg2) {
    u8 temp_r5;

    temp_r5                     = M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg0, u8 *, 0x11) = (u8) ((0xF & (u8) (arg1 | ((u32) (temp_r5 << 0x1C) >> 0x1C))) | (temp_r5 & ~0xF));
    func_020e6718(arg2);
}
