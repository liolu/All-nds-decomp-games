/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201dc20();                            /* extern */
extern s32 data_020f09f0;
extern M2C_UNK data_020f09f4;

void func_0204c46c(void) {
    s32 var_r6;

    var_r6 = 0;
    if ((s32) data_020f09f0 > 0) {
        do {
            if (*((M2C_UNK *) ((s8 *) &data_020f09f4 + (var_r6 * 4))) == 0) {
                func_0201dc20();
            }
            var_r6 += 1;
        } while (var_r6 < (s32) data_020f09f0);
    }
    data_020f09f0 = 0;
}
