/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_01ffaebc();                           /* extern */
s32 func_020a6ee8();                             /* extern */
extern s32 data_02148910;

s32 func_02063aec(void *arg0, void **arg1) {
    s32 temp_r2;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_01ffaebc(*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0));
    if ((func_020a6ee8(data_02148910) == 3) && (temp_r4 != NULL) && (M2C_FIELD(temp_r4, s32 *, 0x28) == 0)) {
        temp_r2 = M2C_FIELD(temp_r4, s32 *, 0x3E8);
        if (temp_r2 & 0x80000000) {
            var_r0 = 0x80000000 | (temp_r2 >> 0xA);
        } else {
            var_r0 = temp_r2 >> 0xA;
        }
        M2C_FIELD(arg0, s32 *, 0x40) = var_r0;
        return 1;
    }
    return 0;
}
