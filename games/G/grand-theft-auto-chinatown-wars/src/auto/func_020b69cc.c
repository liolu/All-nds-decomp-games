/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b69cc(void *arg0) {
    u16 temp_r5;
    u32 var_r1;
    void *temp_r4;
    void *var_r2;
    s32 var_r3;

    var_r1 = 0;
    var_r2 = arg0;
    var_r3 = 0;
    do {
        var_r1 += 1;
        *(s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x34) + var_r3)      = *M2C_FIELD(var_r2, u16 **, 0);
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x34) + var_r3), u16 *, 2) = (u16) M2C_FIELD(var_r2, u16 *, 4);
        temp_r5                                                      = M2C_FIELD(var_r2, u16 *, 6);
        var_r2 += 8;
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x34) + var_r3;
        var_r3 += 6;
        M2C_FIELD(temp_r4, u16 *, 4) = temp_r5;
    } while (var_r1 < 6U);
}
