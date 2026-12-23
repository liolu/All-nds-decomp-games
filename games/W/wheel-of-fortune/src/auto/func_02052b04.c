/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02007fc0();                      /* extern */
extern M2C_UNK data_020ddab8;
extern void *data_020f1314;
extern s32 data_020f1468;

s32 func_02052b04(s32 arg0) {
    void *temp_r0;

    if (data_020f1468 == 0) {
        temp_r0 = func_02007fc0(0x14, 0);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 4)      = 0;
            M2C_FIELD(temp_r0, s32 *, 8)      = 0;
            M2C_FIELD(temp_r0, s32 *, 0xC)    = 0;
            M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
            M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020ddab8;
        }
        data_020f1314 = temp_r0;
    }
    data_020f1468 += 1;
    return arg0;
}
