/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02042610();           /* extern */
extern M2C_UNK data_020c9724;

void func_020202b0(void *arg0, s32 arg1) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r0 != 0) {
        temp_r0_2 = func_02042610(temp_r0, &data_020c9724, 0);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, s32 *, 0xA4) = arg1;
        }
    }
}
