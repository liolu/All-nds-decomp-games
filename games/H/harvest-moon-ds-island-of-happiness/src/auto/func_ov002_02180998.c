/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203e474();                            /* extern */
M2C_UNK func_0203ece4();                    /* extern */
extern s32 data_02107cac;

void func_ov002_02180998(void *arg0) {
    s32 var_r5;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        return;
    }
    func_0203e474();
    var_r5 = 0;
    do {
        func_0203ece4(data_02107cac, M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x28));
        var_r5 += 1;
    } while (var_r5 < 3);
}
