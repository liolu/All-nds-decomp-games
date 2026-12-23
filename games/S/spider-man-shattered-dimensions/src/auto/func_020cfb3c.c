/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020f3694();                         /* extern */
extern s32 data_021632ec;
extern s32 data_021632f0;

void *func_020cfb3c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_021632ec -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r5       = data_021632f0;
            data_021632f0 = 0;
            if (temp_r5 != 0) {
                func_020f3694(temp_r5);
                func_02009540(temp_r5);
            }
            data_021632f0 = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_021632ec == 0) {
            temp_r5_2     = data_021632f0;
            data_021632f0 = 0;
            if (temp_r5_2 != 0) {
                func_020f3694(temp_r5_2);
                func_02009540(temp_r5_2);
            }
        }
    }
    return arg0;
}
