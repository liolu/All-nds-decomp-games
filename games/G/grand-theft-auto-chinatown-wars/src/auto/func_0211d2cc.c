/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
extern M2C_UNK data_0216f0e4;
extern M2C_UNK data_0216f118;
extern M2C_UNK data_0216f124;

void func_0211d2cc(void *arg0, s8 arg1) {
    s32 temp_r1;
    s32 temp_r2;

    if ((s32) (M2C_FIELD(arg0, s32 *, 8) + 2) > (s32) M2C_FIELD(arg0, s32 *, 4)) {
        func_02143468((s32) &data_0216f124, (s32) &data_0216f118, (s32) &data_0216f0e4, 0x2E);
    }
    temp_r2                                              = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8)                            = (s32) (temp_r2 + 1);
    *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + temp_r2) = (s8) (arg1 >> 8);
    temp_r1                                              = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8)                            = (s32) (temp_r1 + 1);
    *(s8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0) + temp_r1) = arg1;
}
