/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0208f0a0();
extern M2C_UNK data_020e4ab4;
extern M2C_UNK data_020e4ef4;

void func_0208f69c(s32 arg0, s32 arg1) {
    s32 var_r6;

    var_r6 = 0;
    do {
        if ((M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020e4ab4 + var_r6 * 0x44)), u8 *, 0x2C) != 0) &&
            (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020e4ab4 + var_r6 * 0x44)), s32 *, 4) ==
             ((arg0 * 0x24) + (s32) &data_020e4ef4))) {
            func_0208f0a0(((M2C_UNK *) ((s8 *) &data_020e4ab4 + var_r6 * 0x44)), arg1);
        }
        var_r6 += 1;
    } while (var_r6 < 0x10);
}
