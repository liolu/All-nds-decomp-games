/* compiler: 1.2/sp4 */
#include "m2c.h"

extern M2C_UNK data_020ea8d4;

u8 func_020149a8(s32 arg0) {
    u8 var_r0;

    if (M2C_FIELD(((arg0 * 0x48) + (s32) &data_020ea8d4), s32 *, 0x38) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
