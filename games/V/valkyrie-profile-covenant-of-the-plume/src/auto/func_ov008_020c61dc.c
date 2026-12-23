#include "m2c.h"

M2C_UNK func_0201faa0(void *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_0204c844(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0204e410();                            /* extern */
M2C_UNK func_0204f954();                            /* extern */
extern M2C_UNK data_020b8274;
extern M2C_UNK func_ov008_020c60f0;

void *func_ov008_020c61dc(void *arg0) {
    void *sp0;
    s32 temp_r1;
    u8 var_r9;
    void **temp_r0;
    void *temp_r0_2;
    void *var_r10;

    var_r9  = 0;
    sp0     = arg0;
    var_r10 = arg0;
    do {
        if (M2C_FIELD(var_r10, s32 *, 4) != 0) {
            if (M2C_FIELD(var_r10, void ***, 0x10) != NULL) {
                func_0204f954();
                temp_r0 = M2C_FIELD(var_r10, void ***, 0x10);
                M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
                M2C_FIELD(var_r10, void ***, 0x10) = NULL;
            }
            temp_r1 = M2C_FIELD(var_r10, s32 *, 8);
            if (temp_r1 != 0) {
                func_0204c844(&data_020b8274, temp_r1, 0, 0);
            }
            M2C_FIELD(var_r10, s32 *, 8) = 0;
            M2C_FIELD(var_r10, s32 *, 4) = 0;
            temp_r0_2                    = M2C_FIELD(var_r10, void **, 0);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(temp_r0_2, s8 *, 0x28)                       = 1;
                M2C_FIELD(M2C_FIELD(var_r10, void **, 0), s32 *, 8)    = 0;
                M2C_FIELD(M2C_FIELD(var_r10, void **, 0), s32 *, 0xC)  = 0;
                M2C_FIELD(M2C_FIELD(var_r10, void **, 0), s32 *, 0x14) = 0;
                if (M2C_FIELD(var_r10, void **, 0) != NULL) {
                    func_0204e410();
                    M2C_FIELD(var_r10, void **, 0) = NULL;
                }
            }
            M2C_FIELD(var_r10, s8 *, 0xC) = 0;
        }
        var_r9 += 1;
        var_r10 += 0x14;
    } while ((u32) var_r9 < 0x1EU);
    func_0201faa0(sp0, 0x1E, 0x14, &func_ov008_020c60f0);
    return sp0;
}
