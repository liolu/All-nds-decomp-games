/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02002b00(); /* extern */
extern M2C_UNK data_020b7520;
extern M2C_UNK data_020c88a4;

void func_02007e4c(s32 arg0) {
    s32 temp_r2;
    s32 var_r7;

    var_r7 = 0;
    do {
        temp_r2 = *((M2C_UNK *) ((s8 *) &data_020b7520 + (var_r7 * 4)));
        if (temp_r2 != 0) {
            func_02002b00(&data_020c88a4, M2C_FIELD(((var_r7 * 0xC) + arg0), s32 *, 4), temp_r2, 0x200, 1);
        }
        var_r7 += 1;
    } while (var_r7 < 7);
}
