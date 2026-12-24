#include "m2c.h"

M2C_UNK func_02020930(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_02020970(s32, M2C_UNK);                /* extern */

void func_0202e8c8(s32 arg0, s32 arg1) {
    s32 temp_r0;

    func_02020930(arg0 + 0xB0, 1, arg1 + 2);
    temp_r0 = arg0 + 0xB0;
    if (arg1 == 0xB3) {
        func_02020970(temp_r0, 0x7F);
        return;
    }
    func_02020970(temp_r0, 0x5A);
}
