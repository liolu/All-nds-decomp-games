/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020ac730;

s32 func_0201add4(void) {
    s32 var_r0;
    u16 temp_r2;

    var_r0 = 0;
loop_1:
    temp_r2 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020ac730 + (var_r0 * 2))), u16 *, 0xA8);
    if ((temp_r2 & 0x8000) && ((u8) temp_r2 == 0x1E)) {
        return var_r0;
    }
    var_r0 += 1;
    if (var_r0 >= 6) {
        return 0;
    }
    goto loop_1;
}
