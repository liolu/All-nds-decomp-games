/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082718();       /* extern */

void func_020209bc(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x3C) != 0x19A) {
            func_02082718(0x54F, 0x40, 0xC00, arg0 + 0x2C);
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = 0x19A;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
}
