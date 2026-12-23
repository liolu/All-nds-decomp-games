/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02017714();                             /* extern */
M2C_UNK func_02022854();                            /* extern */
M2C_UNK func_020cc838();               /* extern */

void func_02022b3c(void *arg0, s32 arg1) {
    s32 temp_r4;

    func_02022854();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x28);
    func_020cc838(arg1, temp_r4, func_02017714(2));
}
