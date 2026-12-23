/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201dfd0();                    /* extern */
s32 func_0203e888();                                /* extern */

s32 func_0203c240(void *arg0) {
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x30);
        if (temp_r5 != 0) {
            func_0201dfd0(func_0203e888(), temp_r5);
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) & ~1);
            return 1;
        }
    }
    return 0;
}
