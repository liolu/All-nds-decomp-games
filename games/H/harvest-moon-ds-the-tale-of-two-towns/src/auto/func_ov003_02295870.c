/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_ov003_022b1350;

s32 func_ov003_02295870(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_ov003_022b1350, s32 **, 0xC) == NULL) {
        return 0;
    }
    if (*M2C_FIELD(&data_ov003_022b1350, s32 **, 0xC) == 1) {
        var_r0 = 1;
    }
    return var_r0;
}
