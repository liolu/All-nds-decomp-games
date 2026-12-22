/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02136664;

s32 func_020c761c(s32 arg0) {
    if (M2C_FIELD(&data_02136664, s32 *, 4) == 0) {
        return 0;
    }
    return M2C_FIELD(&data_02136664, s32 *, 4) + ((s32) ((arg0 - 0x800) << 0x10) >> 0xE);
}
