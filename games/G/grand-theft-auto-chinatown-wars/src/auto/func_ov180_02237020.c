/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_020538f4();                            /* extern */

void func_ov180_02237020(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    void *temp_r2;

    func_020538f4();
    var_r1                      = 0;
    M2C_FIELD(arg0, s8 *, 0xB0) = 0;
    temp_r2                     = M2C_FIELD(arg0, void **, 0xC4);
    if (temp_r2 != NULL) {
        temp_r0 = M2C_FIELD(temp_r2, s32 *, 8);
        if (temp_r0 != 0) {
            if (M2C_FIELD(temp_r2, u8 *, 0x3C) == 0) {
                var_r1 = 1;
            }
            func_0200c420(temp_r0, var_r1);
        }
    }
}
