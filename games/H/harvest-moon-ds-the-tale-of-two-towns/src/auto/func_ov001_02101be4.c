/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021860f8;

void func_ov001_02101be4(s32 arg0) {
    M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) = (s32) (M2C_FIELD(&data_ov001_021860f8, s32 *, 0x38) + (arg0 << 8));
}
