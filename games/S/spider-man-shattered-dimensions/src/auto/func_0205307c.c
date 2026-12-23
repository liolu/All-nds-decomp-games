/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_01ff9560();                        /* extern */
extern M2C_UNK data_0212d408;

void func_0205307c(void *arg0) {
    void *temp_r4;
    void *temp_r4_2;

    temp_r4                           = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r4, s32 *, 0x18)   = func_01ff9560(M2C_FIELD(temp_r4, s32 *, 0x18), M2C_FIELD(&data_0212d408, s32 *, 0));
    temp_r4_2                         = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r4_2, s32 *, 0x1C) = func_01ff9560(M2C_FIELD(temp_r4_2, s32 *, 0x1C), M2C_FIELD(&data_0212d408, s32 *, 8));
}
