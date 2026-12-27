/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021807ac;

void func_ov001_020f8284(s32 arg0) {
    M2C_FIELD(&data_ov001_021807ac, s32 *, 0x20) = (s32) (M2C_FIELD(&data_ov001_021807ac, s32 *, 0x20) + (arg0 * 2));
}
