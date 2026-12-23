/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020f7a60();                         /* extern */
extern s32 data_02162ac4;
extern s32 data_0216337c;

void *func_020d108c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_0216337c -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r5       = data_02162ac4;
            data_02162ac4 = 0;
            if (temp_r5 != 0) {
                func_020f7a60(temp_r5);
                func_02009540(temp_r5);
            }
            data_02162ac4 = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_0216337c == 0) {
            temp_r5_2     = data_02162ac4;
            data_02162ac4 = 0;
            if (temp_r5_2 != 0) {
                func_020f7a60(temp_r5_2);
                func_02009540(temp_r5_2);
            }
        }
    }
    return arg0;
}
