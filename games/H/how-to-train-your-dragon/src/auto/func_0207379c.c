/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020066c4();                         /* extern */
M2C_UNK func_020738e8();                      /* extern */

void *func_0207379c(void *arg0) {
    u32 temp_r4;
    u32 var_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0x10) * 0xC);
    var_r5  = temp_r4 + (0xC * M2C_FIELD(arg0, s32 *, 4));
    if (var_r5 > temp_r4) {
        do {
            var_r5 -= 0xC;
            func_020066c4(var_r5);
        } while (var_r5 > temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020738e8(arg0);
    return arg0;
}
