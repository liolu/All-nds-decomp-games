/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ba4ec;
extern M2C_UNK data_020c4718;

s32 func_0206f864(void) {
    s32 var_r2;

    if (M2C_FIELD(&data_020ba4ec, u8 *, 9) != 0) {
        return 1;
    }
    var_r2 = 0;
loop_3:
    if (!((1 << var_r2) & M2C_FIELD(&data_020c4718, s32 *, 4))) {
        return 0;
    }
    var_r2 += 1;
    if (var_r2 >= 4) {
        return 1;
    }
    goto loop_3;
}
