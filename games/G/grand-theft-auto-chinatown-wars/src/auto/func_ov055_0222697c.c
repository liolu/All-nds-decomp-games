/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 *func_ov055_02225b38();               /* extern */
s32 *func_ov055_02225b3c();              /* extern */

void func_ov055_0222697c(void *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x138) > 0) {
        do {
            if (arg1 == *func_ov055_02225b3c(arg0 + 0xE8, var_r4)) {
                *func_ov055_02225b38(arg0 + 0x118, var_r4) = 0;
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x138));
    }
}
