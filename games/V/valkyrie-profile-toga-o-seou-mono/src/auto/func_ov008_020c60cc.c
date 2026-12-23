#include "m2c.h"

M2C_UNK func_0204c844(); /* extern */
M2C_UNK func_0204e410();                            /* extern */
M2C_UNK func_0204f954();                            /* extern */
extern M2C_UNK data_020b8274;

void *func_ov008_020c60cc(void *arg0) {
    s32 temp_r1;
    void **temp_r0;
    void *temp_r1_2;

    if (M2C_FIELD(arg0, void ***, 0x10) != NULL) {
        func_0204f954();
        temp_r0 = M2C_FIELD(arg0, void ***, 0x10);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 != 0) {
        func_0204c844(&data_020b8274, temp_r1, 0, 0);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp_r1_2                 = M2C_FIELD(arg0, void **, 0);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, s8 *, 0x28)                    = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 8)    = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xC)  = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x14) = 0;
        if (M2C_FIELD(arg0, void **, 0) != NULL) {
            func_0204e410();
            M2C_FIELD(arg0, void **, 0) = NULL;
        }
    }
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    return arg0;
}
