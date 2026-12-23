/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_0206cb94();                            /* extern */
M2C_UNK func_0206cc70();                    /* extern */
M2C_UNK func_0207e3a8();                 /* extern */

void func_0207e3d0(void *arg0, s32 arg1) {
    s32 temp_r7;

    temp_r7 = *func_0206cb94(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, s32, s32), 0x488)(arg0, 2, temp_r7, M2C_FIELD(arg0, s32 *, 0x494));
    func_0206cc70(M2C_FIELD(arg0, s32 *, 4), arg1);
    func_0207e3a8(arg0, temp_r7);
}
