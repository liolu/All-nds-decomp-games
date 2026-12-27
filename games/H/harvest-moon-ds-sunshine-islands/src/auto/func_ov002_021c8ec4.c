#include "m2c.h"

M2C_UNK func_0208055c(); /* extern */
s32 func_ov002_021c86f0();                       /* extern */
s32 func_ov002_021c8fa0();                    /* extern */
s32 func_ov002_021c8fb0();                    /* extern */

void func_ov002_021c8ec4(void *arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r7;
    s8 temp_r0;

    var_r7 = 4;
    if (arg1 == M2C_FIELD(arg0, s8 *, 0x24)) {
        var_r7 = 6;
    } else {
        temp_r0 = M2C_FIELD(arg0, s8 *, 0x25);
        if (temp_r0 == 0) {
            var_r7 = 2;
        } else if (temp_r0 == 6) {
            var_r7 = 0;
        }
    }
    temp_r6 = func_ov002_021c86f0(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r5 = func_ov002_021c8fa0(arg0);
    func_0208055c(temp_r6, M2C_FIELD(arg0, s8 *, 0x24) + 1, temp_r5 + 0x14, func_ov002_021c8fb0(arg0), 3, var_r7, 1);
}
