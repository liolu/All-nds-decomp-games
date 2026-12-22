/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02003030();                    /* extern */
s32 func_020a210c();                          /* extern */

s32 func_020a1ec0(void *arg0) {
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r6;
    u32 temp_r0;
    u32 var_r5;

    temp_r0 = (u32) (M2C_FIELD(arg0, u16 *, 6) << 0x19) >> 0x19;
    if (temp_r0 == 0) {
        var_r1 = 0;
    } else {
        var_r1 = func_02003030(temp_r0 - 1, 0xA) + 1;
    }
    var_r6 = 0;
    var_r5 = (u32) (M2C_FIELD(arg0, u16 *, 6) << 0x10) >> 0x1B;
    if (var_r1 <= 0) {
        return 0x14;
    }
    temp_r0_2 = func_020a210c(arg0);
    if ((s32) var_r5 < 0x14) {
        do {
            var_r5 += temp_r0_2;
            var_r6 += 1;
        } while ((s32) var_r5 < 0x14);
    }
    return var_r6;
}
