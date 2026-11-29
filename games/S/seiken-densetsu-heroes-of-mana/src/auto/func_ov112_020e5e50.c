#include "m2c.h"

s32 func_02009b24();                    /* extern */
M2C_UNK func_0200a2f4(s32);               /* extern */
M2C_UNK func_02010e68(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_ov112_020e5e50(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02009b24();
    func_02010e68(arg0, (arg1 << 9) + 0x06894000, 0x20);
    func_0200a2f4(temp_r4);
}
