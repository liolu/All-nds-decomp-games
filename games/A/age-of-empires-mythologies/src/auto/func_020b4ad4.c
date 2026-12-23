/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
M2C_UNK func_020cc838();               /* extern */
M2C_UNK func_020cc904();                 /* extern */

void func_020b4ad4(void *arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x18);
    func_020cc838(arg1, temp_r6, func_02017714(2));
    func_020cc904(arg1, arg0 + 0xC);
}
