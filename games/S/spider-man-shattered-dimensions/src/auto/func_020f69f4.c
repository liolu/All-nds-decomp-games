/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f7ce4();                    /* extern */
extern s32 data_02162ac4;

void func_020f69f4(s32 arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = *M2C_FIELD(arg1, u16 **, 4) - 1;
    if ((temp_r2 != -1) && (temp_r2 != 0) && (temp_r2 != 0xFE)) {
        func_020f7ce4(data_02162ac4, M2C_FIELD(arg1, s32 *, 0));
    }
}
