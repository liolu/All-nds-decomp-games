/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001880();                            /* extern */
M2C_UNK func_ov180_02234f50();                   /* extern */

void func_ov180_022350b4(void *arg0) {
    s32 var_r4;
    s32 var_r6;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x16) > 0) {
        var_r4 = 0;
        do {
            func_ov180_02234f50(M2C_FIELD(arg0, s32 *, 0x10) + var_r4);
            var_r6 += 1;
            var_r4 += 0x24;
        } while (var_r6 < (s32) M2C_FIELD(arg0, u8 *, 0x16));
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02001880();
    }
}
