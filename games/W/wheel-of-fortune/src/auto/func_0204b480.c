/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020064d8();                         /* extern */
M2C_UNK func_0204b538();                      /* extern */

void *func_0204b480(void *arg0) {
    u32 temp_r4;
    u32 var_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 0x10) * 0xC);
    var_r5  = temp_r4 + (0xC * M2C_FIELD(arg0, s32 *, 4));
    if (var_r5 > temp_r4) {
        do {
            var_r5 -= 0xC;
            func_020064d8(var_r5);
        } while (var_r5 > temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0204b538(arg0);
    return arg0;
}
