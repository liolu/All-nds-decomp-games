/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0219e1f4;

void func_01ffbcc8(s32 arg0) {
    M2C_FIELD(&data_ov001_0219e1f4, s32 *, 4)   = (s32) M2C_FIELD(&data_ov001_0219e1f4, s32 *, 0xC);
    M2C_FIELD(&data_ov001_0219e1f4, s32 *, 0xC) = arg0;
}
