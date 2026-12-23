/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020b21a4();                    /* extern */

void func_020c4768(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s8 *, 0x38D) != 0) {
        M2C_FIELD(arg0, s16 *, 0x38E) = 0;
        M2C_FIELD(arg0, s32 *, 0x394) = 0;
        temp_r0                       = M2C_FIELD(arg0, s32 *, 0x398);
        if (temp_r0 != -1) {
            func_020b21a4(temp_r0, 0);
            M2C_FIELD(arg0, s32 *, 0x398) = -1;
        }
    }
}
