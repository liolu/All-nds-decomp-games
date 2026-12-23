/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020f80d8();                         /* extern */
extern s32 data_02163368;
extern s32 data_02163384;

void *func_020d1428(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        data_02163384 -= 1;
        if (M2C_FIELD(arg0, s32 *, 4) != 0) {
            temp_r5       = data_02163368;
            data_02163368 = 0;
            if (temp_r5 != 0) {
                func_020f80d8(temp_r5);
                func_02009540(temp_r5);
            }
            data_02163368 = M2C_FIELD(arg0, s32 *, 4);
        }
        if (data_02163384 == 0) {
            temp_r5_2     = data_02163368;
            data_02163368 = 0;
            if (temp_r5_2 != 0) {
                func_020f80d8(temp_r5_2);
                func_02009540(temp_r5_2);
            }
        }
    }
    return arg0;
}
