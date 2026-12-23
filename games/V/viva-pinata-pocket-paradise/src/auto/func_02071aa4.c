/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02071aa4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    void **temp_r0;
    void *var_r5;

    var_r5                         = arg0;
    M2C_FIELD(var_r5, s32 *, 0x18) = arg1;
    M2C_FIELD(var_r5, s32 *, 0x1C) = arg2;
    var_r4                         = 0;
    do {
        temp_r0 = M2C_FIELD(var_r5, void ***, 8);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x10)(temp_r0, arg1, arg2);
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4);
}
