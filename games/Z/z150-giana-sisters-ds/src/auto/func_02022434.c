/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02020728();                      /* extern */
extern M2C_UNK data_02066cd0;

void func_02022434(s32 arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_02066cd0, s32 *, 8) + (0x30 * arg0);
    func_02020728(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0xC)  = 0;
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x2C) = 0;
}
