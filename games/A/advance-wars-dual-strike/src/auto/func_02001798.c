/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0218c4a0;

void func_02001798(void) {
    s32 var_r2;

    var_r2 = 0;
    do {
        *((M2C_UNK *) ((s8 *) &data_0218c4a0 + (var_r2 * 4))) = 0;
        var_r2 += 1;
    } while (var_r2 < 0xC);
}
