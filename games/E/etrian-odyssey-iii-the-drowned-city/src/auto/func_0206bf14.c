/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_021187ac;

s32 func_0206bf14(s32 arg0) {
    if (M2C_FIELD(&data_021187ac, s32 *, 0x28) != 0) {
        return ((arg0 - 0xF1) * 0xC) + M2C_FIELD(&data_021187ac, s32 *, 0x28);
    }
    return 0;
}
