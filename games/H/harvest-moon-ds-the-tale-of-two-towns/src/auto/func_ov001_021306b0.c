/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212fe24();                       /* extern */
extern M2C_UNK data_ov001_0219e110;

void func_ov001_021306b0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_ov001_0219e110, s32 *, 0x50) = arg0;
    if (arg0 != 0) {
        return;
    }
    M2C_FIELD(&data_ov001_0219e110, s32 *, 0x5C) = arg1;
    M2C_FIELD(&data_ov001_0219e110, s32 *, 0x60) = arg2;
    M2C_FIELD(&data_ov001_0219e110, s32 *, 0x54) = func_ov001_0212fe24(arg1);
    M2C_FIELD(&data_ov001_0219e110, s32 *, 0x58) = func_ov001_0212fe24(arg2);
    M2C_FIELD(&data_ov001_0219e110, s32 *, 0x64) = 0x20000;
}
