/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

extern M2C_UNK data_ov001_0218614c;

s32 func_ov001_021056b4(void) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (M2C_FIELD(((var_r3 * 6) + (s32) &data_ov001_0218614c), u8 *, 4) != 0) {
        return 0;
    }
    var_r3 += 1;
    if (var_r3 >= 4) {
        return 1;
    }
    goto loop_1;
}
