/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021143a0;

s32 func_02039f70(void) {
    if (M2C_FIELD(&data_021143a0, s32 *, 4) == 0) {
        return 0;
    }
    return M2C_FIELD(&data_021143a0, s32 *, 4) + 0x4A0;
}
