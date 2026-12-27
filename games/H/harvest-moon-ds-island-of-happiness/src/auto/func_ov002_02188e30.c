/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0203d300();                            /* extern */
M2C_UNK func_ov002_02187298();                   /* extern */

void func_ov002_02188e30(void *arg0) {
    s32 var_r5;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        return;
    }
    func_0203d300();
    var_r5                       = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    do {
        func_ov002_02187298(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x3C));
        temp_r0 = arg0 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    } while (var_r5 < 2);
}
