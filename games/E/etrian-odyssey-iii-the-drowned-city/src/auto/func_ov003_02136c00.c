/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_ov003_02166aa0;

s32 func_ov003_02136c00(s32 arg0) {
    if (M2C_FIELD(&data_ov003_02166aa0, s32 *, 4) == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(&data_ov003_02166aa0, s32 *, 0) < arg0) {
        return 0;
    }
    return (6 * arg0) + M2C_FIELD(&data_ov003_02166aa0, s32 *, 4);
}
