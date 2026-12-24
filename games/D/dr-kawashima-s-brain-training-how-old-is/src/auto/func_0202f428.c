/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020da7a8;
extern M2C_UNK data_020da7d8;

s32 func_0202f428(s32 arg0) {
    s32 var_r0;
    s32 temp_r2;

    temp_r2 = **((s32 **) ((s8 *) &data_020da7d8 + (arg0 * 4)));
    var_r0  = (M2C_FIELD(&data_020da7a8, s32 *, 0) + 0x7D0) - M2C_FIELD(temp_r2, u16 *, 0);
    if ((s32) M2C_FIELD(temp_r2, u8 *, 2) > (s32) M2C_FIELD(&data_020da7a8, s32 *, 4)) {
        var_r0 -= 1;
    }
    return var_r0;
}
