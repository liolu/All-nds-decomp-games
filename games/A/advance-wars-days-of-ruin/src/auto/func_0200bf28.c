#include "m2c.h"

M2C_UNK func_020067a8();                    /* extern */
M2C_UNK func_0200681c();                    /* extern */
M2C_UNK func_02007f8c();           /* extern */

void func_0200bf28(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_0200681c(temp_r4, temp_r6);
    func_020067a8(temp_r4, temp_r6);
    func_02007f8c(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
