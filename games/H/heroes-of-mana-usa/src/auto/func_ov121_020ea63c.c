#include "m2c.h"

s32 func_0200a4c8();                    /* extern */
M2C_UNK func_02009cec(s32);               /* extern */
M2C_UNK func_02010294(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_ov121_020ea63c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0200a4c8();
    func_02010294(arg0, (arg1 << 9) + 0x06894000, 0x20);
    func_02009cec(temp_r4);
}
