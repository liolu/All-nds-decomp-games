/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02136bac;

s32 func_020d348c(s32 arg0, s32 arg1) {
    return (((arg1 + (arg0 * 4)) - 1) * 0x38) + M2C_FIELD(&data_02136bac, s32 *, 0x1C);
}
