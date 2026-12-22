#include "m2c.h"

M2C_UNK func_02065fa8();                     /* extern */
M2C_UNK func_02066380();           /* extern */

void func_02026cc8(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = arg1 << 0xC;
    if (arg3 == 0) {
        func_02066380(temp_r0, arg2 << 0xC, 0);
    } else {
        func_02066380(temp_r0, (arg2 + 0x124) << 0xC, 0);
    }
    func_02065fa8(arg0);
}
