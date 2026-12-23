/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0203ded4();                            /* extern */
M2C_UNK func_02058eb8();               /* extern */

s32 func_02058e8c(s32 arg0) {
    s32 temp_r0;
    u32 var_r4;
    void *temp_r6;

    func_0203ded4();
    var_r4 = 0;
    do {
        temp_r6 = arg0 + (var_r4 * 4);
        temp_r0 = M2C_FIELD(temp_r6, s32 *, 4);
        if (temp_r0 != 0) {
            func_02058eb8(temp_r0, 0, 0);
            M2C_FIELD(temp_r6, s32 *, 4) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 3U);
    return arg0;
}
