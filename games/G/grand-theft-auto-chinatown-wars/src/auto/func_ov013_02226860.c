/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_ov013_02226890();                   /* extern */

void func_ov013_02226860(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp0;

    func_ov013_02226890(arg0 + 0xA4);
    if (arg3 == 0) {
        func_020a1664(arg0 + 0xA4, 1);
    }
    if (M2C_FIELD(&sp0, u8 *, 0x10) == 0) {
        func_020a1674(arg0 + 0xA4, 1);
    }
}
