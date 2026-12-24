/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_02089754(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020bc3f0;

s32 func_02060c30(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (!(*M2C_FIELD((arg0 + (var_r4 * 4)), s32 **, 0xA0) & 1)) {
        func_02089754(&data_020bc3f0);
        return M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0xA0);
    }
    var_r4 += 1;
    if (var_r4 >= 4) {
        return 0;
    }
    goto loop_1;
}
