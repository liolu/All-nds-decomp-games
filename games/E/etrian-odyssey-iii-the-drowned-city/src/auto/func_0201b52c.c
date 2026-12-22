/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020f1458;

s32 func_0201b52c(void) {
    s32 temp_r0;

    temp_r0                             = M2C_FIELD(&data_020f1458, s32 *, 4);
    M2C_FIELD(&data_020f1458, s32 *, 4) = 0;
    return temp_r0;
}
