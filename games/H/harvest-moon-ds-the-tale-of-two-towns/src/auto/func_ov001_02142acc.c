/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_0205a6a0;

s32 func_ov001_02142acc(void) {
    if (M2C_FIELD(&data_0205a6a0, s32 *, 4) == 0xD) {
        return 1;
    }
    return 0;
}
