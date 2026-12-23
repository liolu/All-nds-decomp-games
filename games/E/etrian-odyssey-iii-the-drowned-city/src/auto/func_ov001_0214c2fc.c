/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a6e8();                                /* extern */
M2C_UNK func_020affbc();                         /* extern */

s32 func_ov001_0214c2fc(void) {
    s16 temp_r0;
    s16 var_r5;
    s32 temp_r4;

    temp_r4 = func_0204a6e8();
    var_r5  = 0;
    do {
        temp_r0 = M2C_FIELD((temp_r4 + (var_r5 * 2)), s16 *, 0x377C);
        if (temp_r0 != 0) {
            func_020affbc((u16) temp_r0);
        }
        var_r5 += 1;
    } while ((s32) var_r5 < 8);
    return 1;
}
