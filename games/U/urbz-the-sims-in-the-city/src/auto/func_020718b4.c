/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02146d58;

s32 func_020718b4(void) {
    s32 var_r0;

    var_r0 = 1;
    if ((M2C_FIELD(&data_02146d58, u8 *, 0x148) & 0x3F) == 0x3F) {
        var_r0 = 0;
    }
    return var_r0;
}
