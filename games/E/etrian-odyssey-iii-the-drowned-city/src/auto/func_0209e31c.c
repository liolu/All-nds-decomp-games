/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_0212bc8c;

s32 func_0209e31c(void) {
    s32 temp_r0;

    temp_r0                             = M2C_FIELD(&data_0212bc8c, s32 *, 8);
    M2C_FIELD(&data_0212bc8c, s32 *, 8) = 0;
    return temp_r0;
}
