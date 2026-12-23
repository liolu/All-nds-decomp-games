/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb90();                             /* extern */
void *func_0206cb94();                      /* extern */
M2C_UNK func_0206cc70();                    /* extern */
M2C_UNK func_02070468();      /* extern */
M2C_UNK func_020747ec();             /* extern */

void func_0207481c(void **arg0, void *arg1) {
    s32 temp_r2_2;
    void *temp_r0;
    void *temp_r2;
    void *var_r0;
    void *var_r1;

    temp_r2 = *arg0;
    if (arg1 != NULL) {
        var_r1 = M2C_FIELD(temp_r2, void **, 0x5D4);
        if (var_r1 != NULL) {
            if (var_r1 == arg1) {
                M2C_FIELD(temp_r2, void **, 0x5D4) = (void *) M2C_FIELD(arg1, void **, 0x4C);
                goto block_8;
            }
            var_r0 = M2C_FIELD(var_r1, void **, 0x4C);
            if (var_r0 != arg1) {
            loop_5:
                if (var_r0 != NULL) {
                    var_r1 = var_r0;
                    var_r0 = M2C_FIELD(var_r0, void **, 0x4C);
                    if (var_r0 == arg1) {
                        goto block_7;
                    }
                    goto loop_5;
                }
            } else {
            block_7:
                M2C_FIELD(var_r1, void **, 0x4C) = (void *) M2C_FIELD(arg1, void **, 0x4C);
            block_8:
                if (func_0206cb90(M2C_FIELD(arg1, s32 *, 0x3C)) != 0) {
                    do {
                        temp_r0   = func_0206cb94(M2C_FIELD(arg1, s32 *, 0x3C), 0);
                        temp_r2_2 = M2C_FIELD(temp_r0, s32 *, 0x10);
                        if (temp_r2_2 < 0x64) {
                            func_02070468(arg0, M2C_FIELD(arg1, s32 *, 0x10), temp_r2_2,
                                          M2C_FIELD(temp_r0, s32 *, 0) + M2C_FIELD(temp_r0, s32 *, 0x14));
                        }
                        func_0206cc70(M2C_FIELD(arg1, s32 *, 0x3C), 0);
                    } while (func_0206cb90(M2C_FIELD(arg1, s32 *, 0x3C)) != 0);
                }
                func_020747ec(arg0, arg1);
            }
        }
    }
}
