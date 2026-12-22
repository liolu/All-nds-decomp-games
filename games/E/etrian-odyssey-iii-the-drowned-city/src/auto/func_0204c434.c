/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021143c0;

s32 func_0204c434(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_021143c0, u8 **, 0x14) == NULL) {
        return 0;
    }
    if (*M2C_FIELD(&data_021143c0, u8 **, 0x14) == 0x89) {
        var_r0 = 1;
    }
    return var_r0;
}
