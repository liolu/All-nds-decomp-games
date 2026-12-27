/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0219e110;

void func_ov001_021306f8(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(&data_ov001_0219e110, s32 *, 0x50) != 0) {
        M2C_FIELD(&data_ov001_0219e110, s32 *, 0x54) = arg0;
        M2C_FIELD(&data_ov001_0219e110, s32 *, 0x58) = arg1;
        M2C_FIELD(&data_ov001_0219e110, s32 *, 0x64) = arg2;
    }
}
