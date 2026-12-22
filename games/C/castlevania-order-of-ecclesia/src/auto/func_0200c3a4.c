#include "m2c.h"

M2C_UNK func_02006f54();                    /* extern */
M2C_UNK func_02006fc8();                    /* extern */
M2C_UNK func_02008c18();           /* extern */

void func_0200c3a4(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    temp_r6 = temp_r5 + M2C_FIELD(arg0, s32 *, 0xC);
    func_02006fc8(temp_r4, temp_r6);
    func_02006f54(temp_r4, temp_r6);
    func_02008c18(temp_r4 + temp_r5, 0, temp_r6 - temp_r5);
}
