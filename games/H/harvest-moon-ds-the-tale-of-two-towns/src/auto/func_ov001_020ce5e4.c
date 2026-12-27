/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021717e4;

s32 func_ov001_020ce5e4(s32 arg0) {
    return M2C_FIELD(&data_ov001_021717e4, s32 *, 0x50) + (arg0 * 0x10);
}
