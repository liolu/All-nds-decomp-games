/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020a9aa0();                /* extern */
extern M2C_UNK data_020f58b0;

void func_020a9ba4(M2C_UNK arg0) {
    s32 var_r5;

    var_r5 = 0;
    do {
        if (!(M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020f58b0 + (var_r5 * 0x10))), u8 *, 8) & 0xE)) {
            func_020a9aa0(var_r5, arg0);
        }
        var_r5 += 1;
    } while (var_r5 < 0x24);
}
