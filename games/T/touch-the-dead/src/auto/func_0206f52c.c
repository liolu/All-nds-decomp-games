/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206f140();                         /* extern */
s32 func_0206f504();                             /* extern */

void func_0206f52c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r5;
    void *var_r7;

    var_r7 = arg0;
    if (var_r7 != NULL) {
        do {
            temp_r0 = 1 << M2C_FIELD(var_r7, u8 *, 7);
            var_r4  = temp_r0 - 1;
            if (temp_r0 != 0) {
                var_r5 = var_r4 * 0x14;
                do {
                    temp_r6 = M2C_FIELD(var_r7, s32 *, 0x10);
                    if (func_0206f504(temp_r6 + var_r5) == 0) {
                        func_0206f140(temp_r6 + var_r5);
                    }
                    temp_r0_2 = var_r4;
                    var_r5 -= 0x14;
                    var_r4 -= 1;
                } while (temp_r0_2 != 0);
            }
            var_r7 = M2C_FIELD(var_r7, void **, 0x18);
        } while (var_r7 != NULL);
    }
}
