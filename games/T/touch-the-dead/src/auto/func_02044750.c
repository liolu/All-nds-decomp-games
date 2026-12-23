/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02043958();                            /* extern */

void func_02044750(void *arg0) {
    u16 var_r5;
    void *temp_r2;

    func_02043958();
    var_r5                        = 0;
    M2C_FIELD(arg0, s16 *, 0x176) = 0;
    do {
        temp_r2                          = arg0 + (var_r5 * 8);
        M2C_FIELD(temp_r2, s32 *, 0x178) = 0;
        M2C_FIELD(temp_r2, s32 *, 0x17C) = 0;
        var_r5 += 1;
    } while ((u32) var_r5 < 0x1EU);
}
