/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259d40;

s32 func_ov001_02155c4c(void) {
    if (M2C_FIELD(&data_ov001_02259d40, s32 *, 0xC) != 0) {
        return 1;
    }
    return 0;
}
