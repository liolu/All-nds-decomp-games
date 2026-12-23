/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020958f4();                        /* extern */

void func_020921a8(void *arg0) {
    s32 temp_r4;

    temp_r4                      = M2C_FIELD(arg0, s32 *, 0) + 8;
    M2C_FIELD(arg0, s32 *, 0x68) = func_020958f4(temp_r4, 0x4F6B6179);
    M2C_FIELD(arg0, s32 *, 0x6C) = func_020958f4(temp_r4, 0x4261636B);
    M2C_FIELD(arg0, s32 *, 0x70) = func_020958f4(temp_r4, 0x41767472);
    M2C_FIELD(arg0, s32 *, 0x74) = func_020958f4(temp_r4, 0x46616365);
    M2C_FIELD(arg0, s32 *, 0x78) = func_020958f4(temp_r4, 0x48616972);
    M2C_FIELD(arg0, s32 *, 0x7C) = func_020958f4(temp_r4, 0x546F7063);
    M2C_FIELD(arg0, s32 *, 0x80) = func_020958f4(temp_r4, 0x426F7463);
}
