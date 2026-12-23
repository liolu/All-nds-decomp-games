/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_ov003_02166aa0;

s32 func_ov003_02136f80(void) {
    if (M2C_FIELD(&data_ov003_02166aa0, s32 **, 8) == NULL) {
        return 1;
    }
    if (*M2C_FIELD(&data_ov003_02166aa0, s32 **, 8) == 0) {
        return 1;
    }
    return 0;
}
