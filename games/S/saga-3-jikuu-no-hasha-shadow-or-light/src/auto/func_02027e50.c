/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffa08c();              /* extern */
M2C_UNK func_02013748();                    /* extern */
s32 func_0201a520();                        /* extern */
M2C_UNK func_0201a558();                         /* extern */
extern M2C_UNK data_0213dda0;

void func_02027e50(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(&data_0213dda0, s32 *, 0xC) == 0) {
        func_0201a558(-1);
        temp_r0                             = func_0201a520(0, 0);
        M2C_FIELD(&data_0213dda0, s32 *, 0) = temp_r0;
        temp_r0_2                           = func_01ffa08c(1, 0, temp_r0, 4);
        M2C_FIELD(&data_0213dda0, s32 *, 4) = temp_r0_2;
        func_0201a520(temp_r0_2, M2C_FIELD(&data_0213dda0, s32 *, 0));
        func_02013748(M2C_FIELD(&data_0213dda0, s32 *, 4), M2C_FIELD(&data_0213dda0, s32 *, 0));
        M2C_FIELD(&data_0213dda0, s32 *, 8)   = 1;
        M2C_FIELD(&data_0213dda0, s32 *, 0xC) = 1;
    }
}
