/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_0203d300();                         /* extern */
M2C_UNK func_ov002_02187298();                   /* extern */

void func_ov002_0218418c(void *arg0) {
    s32 var_r5;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        return;
    }
    var_r5 = 0;
    do {
        func_ov002_02187298(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x40));
        temp_r0 = arg0 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x40) = 0;
    } while (var_r5 < 2);
    func_0203d300(M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
}
