/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0201e218();                         /* extern */
M2C_UNK func_020271a0();                            /* extern */

void func_0204b50c(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD((arg0 + (arg2 << 5)), u8 *, 0x4CC) == 0) {
        return;
    }
    func_0201e218(M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x78));
    if (M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x78) != 0) {
        func_020271a0();
    }
    M2C_FIELD((arg1 + (arg2 * 4)), s32 *, 0x78) = 0;
}
