/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
M2C_UNK func_020b60d4();                            /* extern */
M2C_UNK func_020cc838();               /* extern */
M2C_UNK func_020cc904();                    /* extern */

void func_020b6938(void *arg0, s32 arg1) {
    s32 temp_r4;

    func_020b60d4();
    func_020cc904(arg1, arg0 + 0x18);
    func_020cc838(arg1, M2C_FIELD(arg0, s32 *, 0x20), 3);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
    func_020cc838(arg1, temp_r4, func_02017714(6));
}
