/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02039358();                            /* extern */
s32 func_0203adfc();                                /* extern */
M2C_UNK func_0203ae10();                         /* extern */

void func_02039464(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_0203adfc();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02039358();
    func_0203ae10(temp_r4);
}
