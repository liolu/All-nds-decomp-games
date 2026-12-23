/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020cfff4();                         /* extern */
extern s32 data_02162de0;
extern s32 data_021632dc;

void *func_020cf9e8(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_021632dc -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r5       = data_02162de0;
            data_02162de0 = 0;
            if (temp_r5 != 0) {
                func_020cfff4(temp_r5);
                func_02009540(temp_r5);
            }
            data_02162de0 = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_021632dc == 0) {
            temp_r5_2     = data_02162de0;
            data_02162de0 = 0;
            if (temp_r5_2 != 0) {
                func_020cfff4(temp_r5_2);
                func_02009540(temp_r5_2);
            }
        }
    }
    return arg0;
}
