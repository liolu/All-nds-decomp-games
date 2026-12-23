/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02076008();                              /* extern */
M2C_UNK func_0207610c(); /* extern */

void func_02075f4c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0 = func_02076008();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u16 *, 0xA) = (u16) (M2C_FIELD(temp_r0, u16 *, 0xA) + 1);
        return;
    }
    func_0207610c(arg0, arg1, arg2, arg3, 1, -1);
}
