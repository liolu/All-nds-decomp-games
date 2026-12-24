/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143468();
extern M2C_UNK data_0216f0d0;
extern M2C_UNK data_0216f0fc;
extern M2C_UNK data_0216f118;

s32 func_0211d298(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    if ((s32) M2C_FIELD(arg0, s32 *, 8) >= (s32) M2C_FIELD(arg0, s32 *, 4)) {
        func_02143468((s32) &data_0216f0fc, (s32) &data_0216f118, (s32) &data_0216f0d0, 0x23);
    }
    temp_r1                            = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8)          = (s32) (temp_r1 + 1);
    temp_r0                            = M2C_FIELD(arg0, s32 *, 0);
    *(s8 *) ((s8 *) temp_r0 + temp_r1) = (s8) arg1;
    return temp_r0;
}
