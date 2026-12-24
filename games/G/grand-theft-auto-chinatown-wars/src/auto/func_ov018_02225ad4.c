/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 *func_ov018_022217f0();               /* extern */

s32 func_ov018_02225ad4(void *arg0) {
    s32 var_r4;
    s32 var_r6;

    var_r6 = 0;
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x60) > 0) {
        do {
            if (*func_ov018_022217f0(arg0, var_r4) != 0) {
                var_r6 = var_r4;
            }
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x60));
    }
    return var_r6;
}
