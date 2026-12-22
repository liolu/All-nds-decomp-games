/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ff9b90();                            /* extern */
s32 func_01ff9c74();                        /* extern */
M2C_UNK func_01ff9e54();                    /* extern */

void func_02052eac(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r0   = M2C_FIELD(arg0, s32 *, 0);
    temp_r4   = func_01ff9c74(temp_r0, temp_r0);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 4);
    func_01ff9e54(temp_r4, func_01ff9c74(temp_r0_2, temp_r0_2));
    func_01ff9b90();
}
