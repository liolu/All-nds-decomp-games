/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_022d605c;

s32 func_020ecb94(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_022d605c, u8 *, 2) + (M2C_FIELD(&data_022d605c, u8 *, 0) + M2C_FIELD(&data_022d605c, u8 *, 1));
    if (var_r0 >= 0x3E8) {
        var_r0 = 0x3E7;
    }
    return var_r0;
}
