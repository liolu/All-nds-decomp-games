/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202803c();                    /* extern */
s32 func_0206f684();                        /* extern */
s32 func_0207ccd0();                             /* extern */
extern M2C_UNK func_02021ec4;

s32 func_02021f84(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    void *var_r2;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    temp_r6                      = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    temp_r0                      = temp_r1 - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x14);
    temp_r1_2 = func_0206f684(func_0207ccd0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0x94)), temp_r6);
    var_r2    = M2C_FIELD(arg0, void **, 0x7C) + 0x1BC;
loop_1:
    if (M2C_FIELD(var_r2, s32 *, 8) != temp_r4) {
        var_r2 += 0xC;
        goto loop_1;
    }
    temp_r4_2 = M2C_FIELD(M2C_FIELD(var_r2, void **, 0), s32 *, 0xB4);
    func_0202803c(temp_r4_2, temp_r1_2);
    M2C_FIELD(arg0, s32 *, 0x78)     = temp_r4_2;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_02021ec4;
    return 1;
}
