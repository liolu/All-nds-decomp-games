/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
extern s32 data_02162fd0;
extern s32 data_02163364;

void *func_020d148c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_02163364 -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r0       = data_02162fd0;
            data_02162fd0 = 0;
            func_02009540(temp_r0);
            data_02162fd0 = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_02163364 == 0) {
            temp_r0_2     = data_02162fd0;
            data_02162fd0 = 0;
            func_02009540(temp_r0_2);
        }
    }
    return arg0;
}
