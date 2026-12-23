/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
extern s32 data_02163030;
extern s32 data_02163378;

void *func_020d14d4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_02163378 -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r0       = data_02163030;
            data_02163030 = 0;
            func_02009540(temp_r0);
            data_02163030 = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_02163378 == 0) {
            temp_r0_2     = data_02163030;
            data_02163030 = 0;
            func_02009540(temp_r0_2);
        }
    }
    return arg0;
}
