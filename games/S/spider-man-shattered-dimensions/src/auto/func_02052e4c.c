/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02070fb4();            /* extern */

void func_02052e4c(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32(**)(void *, s32), 0x40)(temp_r0, arg2) == 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x19C);
    }
    func_02070fb4(arg0, arg1, arg2);
}
