/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021807f4;

void func_ov001_020f8530(s8 arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_FIELD(&data_ov001_021807f4, s32 *, 0x24) = 1;
    M2C_FIELD(&data_ov001_021807f4, s8 *, 0x22)  = arg0;
    M2C_FIELD(&data_ov001_021807f4, s32 *, 0)    = (s32) (arg1 << 8);
    M2C_FIELD(&data_ov001_021807f4, s32 *, 4)    = (s32) (arg2 << 8);
    M2C_FIELD(&data_ov001_021807f4, s8 *, 0x1C)  = arg3;
    M2C_FIELD(&data_ov001_021807f4, s32 *, 0xC)  = 0;
}
