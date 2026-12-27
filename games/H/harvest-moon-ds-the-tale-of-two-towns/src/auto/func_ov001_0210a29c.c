/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_02051a94;

s32 func_ov001_0210a29c(s32 arg0) {
    if (arg0 == -1) {
        return 1;
    }
    if (((u32) (M2C_FIELD(((arg0 * 0x30) + (s32) &data_02051a94), s32 *, 0x28) << 0x1B) >> 0x1B) == 0x11) {
        return 1;
    }
    return 0;
}
