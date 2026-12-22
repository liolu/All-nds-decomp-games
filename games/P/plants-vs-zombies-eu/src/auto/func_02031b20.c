/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_02031fb8();                /* extern */
extern M2C_UNK data_021057a0;

void func_02031b20(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r6;

    var_r6 = 0;
    do {
        temp_r0 = (var_r6 * 0x17C) + (s32) &data_021057a0;
        if (((s32) (M2C_FIELD(temp_r0, s32 *, 0x118) << 0x1F) >> 0x1F) != 0) {
            func_02031fb8(temp_r0, arg0);
        }
        var_r6 += 1;
    } while (var_r6 < 4);
}
