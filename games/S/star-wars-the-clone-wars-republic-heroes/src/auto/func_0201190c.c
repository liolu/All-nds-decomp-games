/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0201190c(void *arg0, s32 arg1) {
    s32 var_r2;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r4;
    void *temp_r4_2;
    void *var_r0;

    var_r0                            = arg0;
    temp_r3                           = M2C_FIELD(var_r0, void **, 0xAC);
    M2C_FIELD(temp_r3, s32 *, 0x24)   = (s32) (M2C_FIELD(temp_r3, s32 *, 0x24) + arg1);
    temp_r3_2                         = M2C_FIELD(var_r0, void **, 0xA4);
    M2C_FIELD(temp_r3_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 0x24) + arg1);
    temp_r3_3                         = M2C_FIELD(var_r0, void **, 0xA8);
    M2C_FIELD(temp_r3_3, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r3_3, s32 *, 0x24) + arg1);
    var_r2                            = 0;
    do {
        temp_r4 = M2C_FIELD(var_r0, void **, 0x74);
        if (temp_r4 != NULL) {
            M2C_FIELD(temp_r4, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x24) + arg1);
        }
        temp_r4_2 = M2C_FIELD(var_r0, void **, 0x8C);
        if (temp_r4_2 != NULL) {
            M2C_FIELD(temp_r4_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0x24) + arg1);
        }
        var_r2 += 1;
        var_r0 += 4;
    } while (var_r2 < 6);
}
