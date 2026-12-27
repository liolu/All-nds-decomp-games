/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f8190();              /* extern */
extern M2C_UNK data_ov001_021807ac;

void func_ov001_020f81c4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_ov001_021807ac, s32 *, 0x40) = arg2;
    M2C_FIELD(&data_ov001_021807ac, s8 *, 2)     = 1;
    func_ov001_020f8190((arg0 << 8) + 0x8000, (arg1 << 8) + 0x6000);
}
