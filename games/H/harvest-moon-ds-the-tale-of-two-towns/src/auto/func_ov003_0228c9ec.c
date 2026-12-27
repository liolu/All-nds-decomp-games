/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov003_022af558;

s32 func_ov003_0228c9ec(void) {
    if ((M2C_FIELD(&data_ov003_022af558, void **, 4) != NULL) &&
        (M2C_FIELD(M2C_FIELD(&data_ov003_022af558, void **, 4), u16 *, 4) == 6)) {
        return 1;
    }
    return 0;
}
