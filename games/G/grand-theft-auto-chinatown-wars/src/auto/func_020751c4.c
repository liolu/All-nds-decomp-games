/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020751c4(void *arg0, void *arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r4;
    void *var_r1;

    var_r1  = arg1;
    temp_r4 = var_r1;
    if (temp_r4 != NULL) {
        do {
            temp_r0                      = var_r1 - 8;
            M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) | 0x10000000);
            var_r1                       = M2C_FIELD(var_r1, void **, 0xC);
        } while (var_r1 != NULL);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 4);
    if (temp_r1 == NULL) {
        M2C_FIELD(arg0, void **, 4) = temp_r4;
        return 1;
    }
    if (arg2 == 0) {
        return 0;
    }
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 7) = 1;
        temp_r0_2                   = M2C_FIELD(arg0, void **, 4);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(), 4)(temp_r0_2);
        }
    }
    M2C_FIELD(arg0, void **, 4) = temp_r4;
    return 1;
}
