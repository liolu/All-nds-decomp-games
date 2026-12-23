#include "m2c.h"

M2C_UNK func_0204c844(); /* extern */
M2C_UNK func_0204e410();                            /* extern */
M2C_UNK func_0204f954();                            /* extern */
extern M2C_UNK data_020b8274;

void func_ov008_020c62b0(void *arg0, s32 arg1) {
    s32 temp_r1;
    u8 var_r2;
    void **temp_r0;
    void *temp_r1_2;
    void *var_r4;

    var_r4 = arg0;
    var_r2 = 0;
loop_1:
    if ((M2C_FIELD(var_r4, u8 *, 0xC) == arg1) && (M2C_FIELD(var_r4, s32 *, 4) != 0)) {
        if (M2C_FIELD(var_r4, void ***, 0x10) != NULL) {
            func_0204f954();
            temp_r0 = M2C_FIELD(var_r4, void ***, 0x10);
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
            M2C_FIELD(var_r4, void ***, 0x10) = NULL;
        }
        temp_r1 = M2C_FIELD(var_r4, s32 *, 8);
        if (temp_r1 != 0) {
            func_0204c844(&data_020b8274, temp_r1, 0, 0);
        }
        M2C_FIELD(var_r4, s32 *, 8) = 0;
        M2C_FIELD(var_r4, s32 *, 4) = 0;
        temp_r1_2                   = M2C_FIELD(var_r4, void **, 0);
        if (temp_r1_2 != NULL) {
            M2C_FIELD(temp_r1_2, s8 *, 0x28)                      = 1;
            M2C_FIELD(M2C_FIELD(var_r4, void **, 0), s32 *, 8)    = 0;
            M2C_FIELD(M2C_FIELD(var_r4, void **, 0), s32 *, 0xC)  = 0;
            M2C_FIELD(M2C_FIELD(var_r4, void **, 0), s32 *, 0x14) = 0;
            if (M2C_FIELD(var_r4, void **, 0) != NULL) {
                func_0204e410();
                M2C_FIELD(var_r4, void **, 0) = NULL;
            }
        }
        M2C_FIELD(var_r4, u8 *, 0xC) = 0U;
        return;
    }
    var_r2 += 1;
    var_r4 += 0x14;
    if ((u32) var_r2 >= 0x1EU) {
        return;
    }
    goto loop_1;
}
