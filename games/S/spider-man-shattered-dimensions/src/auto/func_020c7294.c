/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02009500();                      /* extern */
extern M2C_UNK data_02135bbc;
extern void *data_02162de8;
extern s32 data_021631c0;

s32 func_020c7294(s32 arg0) {
    void *temp_r0;

    temp_r0 = func_02009500(0x14, 0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4)      = 0;
        M2C_FIELD(temp_r0, s32 *, 8)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02135bbc;
    }
    data_02162de8 = temp_r0;
    data_021631c0 = 1;
    return arg0;
}
