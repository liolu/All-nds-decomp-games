/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020e35cc();                            /* extern */
extern M2C_UNK data_02168fd0;

void func_020e3400(void) {
    s32 var_r6;

    var_r6 = 0;
    do {
        if (*((M2C_UNK *) ((s8 *) &data_02168fd0 + (var_r6 * 4))) != 0) {
            func_020e35cc();
        }
        *((M2C_UNK *) ((s8 *) &data_02168fd0 + (var_r6 * 4))) = 0;
        var_r6 += 1;
    } while (var_r6 < 5);
}
