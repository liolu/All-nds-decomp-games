/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_0202f480();                /* extern */
extern M2C_UNK data_02104974;

void func_0202ef20(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r6;

    var_r6 = 0;
    do {
        temp_r0 = (var_r6 * 0x44) + (s32) &data_02104974;
        if (M2C_FIELD(temp_r0, u8 *, 0x2C) != 0) {
            func_0202f480(temp_r0, arg0);
        }
        var_r6 += 1;
    } while (var_r6 < 0x10);
}
