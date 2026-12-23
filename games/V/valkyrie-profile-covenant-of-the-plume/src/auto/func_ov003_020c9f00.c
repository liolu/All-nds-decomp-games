/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02080104();                  /* extern */
M2C_UNK func_ov003_020bea74(); /* extern */
M2C_UNK func_ov003_020c9e7c();                /* extern */

void func_ov003_020c9f00(void *arg0, s8 arg1) {
    s32 var_r2;
    s32 var_r2_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;

    var_r2 = 0;
    do {
        temp_r0 = M2C_FIELD((arg0 + (var_r2 * 4)), void **, 0xD4);
        var_r2 += 1;
        M2C_FIELD(temp_r0, s8 *, 0x1C) = arg1;
        M2C_FIELD(temp_r0, s8 *, 0x1A) = 1;
    } while (var_r2 < 2);
    temp_r0_2                        = M2C_FIELD(arg0, void **, 0xDC);
    var_r2_2                         = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x1C) = arg1;
    M2C_FIELD(temp_r0_2, s8 *, 0x1A) = 1;
    do {
        temp_r1 = M2C_FIELD((arg0 + (var_r2_2 * 4)), void **, 0xE0);
        var_r2_2 += 1;
        M2C_FIELD(temp_r1, s8 *, 0x1C) = arg1;
        M2C_FIELD(temp_r1, s8 *, 0x1A) = 1;
    } while (var_r2_2 < 5);
    func_02080104(arg0, arg1);
    if (M2C_FIELD(arg0, u8 *, 0x113) != 0) {
        return;
    }
    if (arg1 != 0) {
        func_ov003_020c9e7c(arg0);
        return;
    }
    func_ov003_020bea74(M2C_FIELD(arg0, s32 *, 0xCC), 0, 0, 0, 0);
}
