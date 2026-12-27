/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0224ed18;

s32 func_ov001_0213b288(s32 arg0) {
    s32 var_r0;

    if ((arg0 >= 0) && (arg0 <= 0xC)) {
        var_r0 = 0;
    loop_3:
        if (M2C_FIELD(((var_r0 * 0x30) + ((arg0 * 0x150) + (s32) &data_ov001_0224ed18)), u16 *, 0x20) == 0) {
            return var_r0;
        }
        var_r0 += 1;
        if (var_r0 >= 7) {
            return 7;
        }
        goto loop_3;
    }
    return 0;
}
