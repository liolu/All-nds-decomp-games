/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200c944();              /* extern */
M2C_UNK func_0204e2f4();                         /* extern */

void *func_020bd6bc(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 4);
        func_0200c944(&sp0, 1);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - temp_r4);
        func_0204e2f4(M2C_FIELD(arg0, s32 *, 0));
    }
    return arg0;
}
