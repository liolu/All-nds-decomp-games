/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02185e64;

s32 func_ov001_020fb1c8(void) {
    if (M2C_FIELD(&data_ov001_02185e64, s8 *, 4) == 3) {
        return 1;
    }
    return 0;
}
