/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259d60;

s32 func_ov001_02159cc4(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, void **, 4), s32 *, 0xC);
    if (temp_r0 < 0x1F) {
        M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, void **, 4), s32 *, 0xC) = (s32) (temp_r0 + 1);
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, void **, 4), s32 *, 0xC) == 0x1F) {
        return 1;
    }
    return 0;
}
