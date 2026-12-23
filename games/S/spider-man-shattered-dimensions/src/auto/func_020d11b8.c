/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0202c7a4();                         /* extern */
extern s32 data_0215e2cc;
extern s32 data_02163370;

void *func_020d11b8(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_02163370 -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r5       = data_0215e2cc;
            data_0215e2cc = 0;
            if (temp_r5 != 0) {
                func_0202c7a4(temp_r5);
                func_02009540(temp_r5);
            }
            data_0215e2cc = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_02163370 == 0) {
            temp_r5_2     = data_0215e2cc;
            data_0215e2cc = 0;
            if (temp_r5_2 != 0) {
                func_0202c7a4(temp_r5_2);
                func_02009540(temp_r5_2);
            }
        }
    }
    return arg0;
}
