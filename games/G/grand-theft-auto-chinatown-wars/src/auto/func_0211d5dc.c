/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
void func_0211f53c();
extern M2C_UNK data_0216f1d0;
extern M2C_UNK data_0216f2a4;
extern M2C_UNK data_0216f2cc;

s32 func_0211d5dc(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;

    if (arg0 == NULL) {
        func_02143468((s32) &data_0216f2cc, (s32) &data_0216f2a4, (s32) &data_0216f1d0, 0xBA);
    }
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, M2C_UNK(**)(void *, s32), 0x30) == NULL) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x24)    = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1);
    temp_r1                         = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r1, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x1C) + 1);
    M2C_FIELD(arg0, M2C_UNK(**)(void *, s32), 0x30)(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - 1);
    temp_r1_2                         = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r1_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 0x1C) - 1);
    temp_r0                           = M2C_FIELD(arg0, void **, 8);
    if ((M2C_FIELD(temp_r0, s32 *, 0x14) != 0) && (M2C_FIELD(temp_r0, s32 *, 0x1C) == 0)) {
        func_0211f53c((s32) temp_r0);
        return 0;
    }
    return 1;
}
