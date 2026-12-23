/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0203a664();                      /* extern */
M2C_UNK func_0203dc04();                            /* extern */
s32 func_0203f47c();                  /* extern */

s32 func_0203dbc8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    void *temp_r0_2;

    func_0203dc04();
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        temp_r0_2 = func_0203a664(temp_r0, 0);
        if (temp_r0_2 != NULL) {
            temp_r0_3                     = func_0203f47c(arg0, temp_r0_2);
            M2C_FIELD(arg0, s32 *, 0x188) = temp_r0_3;
            if (temp_r0_3 != 0) {
                M2C_FIELD(arg0, s32 *, 0x44)  = temp_r0_3;
                M2C_FIELD(arg0, s32 *, 0x18C) = (s32) M2C_FIELD(temp_r0_2, u8 *, 0x17);
                return 1;
            }
        }
    }
    return 0;
}
