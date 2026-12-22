/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

extern M2C_UNK data_0213c938;
extern M2C_UNK data_0213c948;

s32 func_02030b90(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0213c938 + (var_r3 * 8))), s32 *, 4)) {
        return (var_r3 * 0x98) + (s32) &data_0213c948;
    }
    var_r3 += 1;
    if (var_r3 >= 2) {
        return 0;
    }
    goto loop_1;
}
