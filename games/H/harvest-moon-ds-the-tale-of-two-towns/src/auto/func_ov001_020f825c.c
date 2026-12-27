/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021807ac;

void func_ov001_020f825c(s32 arg0) {
    M2C_FIELD(&data_ov001_021807ac, s32 *, 0x20) =
        (s32) (M2C_FIELD(&data_ov001_021807ac, s32 *, 0xC) +
               (M2C_FIELD((M2C_FIELD(&data_ov001_021807ac, s32 *, 0x24) + (arg0 * 4)), s32 *, 4) & ~1));
}
