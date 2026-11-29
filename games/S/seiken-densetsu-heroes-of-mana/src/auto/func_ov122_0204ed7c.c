#include "m2c.h"

M2C_UNK func_02009ba4(s32);            /* extern */
M2C_UNK func_02010e68(M2C_UNK, s32, M2C_UNK);       /* extern */
s32 func_02009a84();                                /* extern */

void func_ov122_0204ed7c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02009a84();
    func_02010e68(arg0, (arg1 << 9) + 0x068A0000, 0x20);
    func_02009ba4(temp_r4);
}
