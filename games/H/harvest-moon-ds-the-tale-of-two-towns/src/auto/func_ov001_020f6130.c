/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021804a0;

s32 func_ov001_020f6130(void) {
    if ((s32) M2C_FIELD(&data_ov001_021804a0, s32 *, 0x30) >= (s32) M2C_FIELD(&data_ov001_021804a0, s32 *, 0x38)) {
        return 1;
    }
    return 0;
}
