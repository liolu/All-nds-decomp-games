/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001028(void *arg0, void **arg1) {
    void *temp_r1;
    void *temp_r1_2;
    void *var_r2;

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    var_r2                      = *arg1;
    if (var_r2 == NULL) {
        M2C_FIELD(arg0, void ***, 0x10) = arg1;
        *arg1                           = arg0;
        return;
    }
loop_3:
    if ((u32) M2C_FIELD(arg0, u32 *, 0) < (u32) M2C_FIELD(var_r2, u32 *, 0)) {
        temp_r1 = M2C_FIELD(var_r2, void **, 8);
        if (temp_r1 != NULL) {
            var_r2 = temp_r1;
            goto loop_3;
        }
        M2C_FIELD(var_r2, void **, 8)   = arg0;
        M2C_FIELD(arg0, void ***, 0x10) = (void **) (var_r2 + 8);
        return;
    }
    temp_r1_2 = M2C_FIELD(var_r2, void **, 0xC);
    if (temp_r1_2 != NULL) {
        var_r2 = temp_r1_2;
        goto loop_3;
    }
    M2C_FIELD(var_r2, void **, 0xC) = arg0;
    M2C_FIELD(arg0, void ***, 0x10) = (void **) (var_r2 + 0xC);
}
