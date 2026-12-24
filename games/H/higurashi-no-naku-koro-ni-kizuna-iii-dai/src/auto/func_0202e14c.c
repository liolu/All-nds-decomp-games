#include "m2c.h"

M2C_UNK func_0202e1a0(); /* extern */
void *func_0207e5fc();              /* extern */

void func_0202e14c(M2C_UNK arg0, M2C_UNK arg1, s16 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6, u8 arg7) {
    void *temp_r0;

    temp_r0                         = func_0207e5fc(arg1, 0);
    M2C_FIELD(temp_r0, s16 *, 0x12) = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x10) = arg3;
    func_0202e1a0(arg0, temp_r0, arg4, arg5, (s32) arg6, (s32) arg7);
}
