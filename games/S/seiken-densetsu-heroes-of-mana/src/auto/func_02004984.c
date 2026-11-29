#include "m2c.h"

M2C_UNK func_020115ec(s32, M2C_UNK, s32, M2C_UNK);

M2C_UNK func_02016dcc(void *);

M2C_UNK func_02016db4(void *);

M2C_UNK NNS_SndUnlockChannel();

s32 func_02004984(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_020115ec(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    func_02016dcc(arg0 + 8);
    func_02016db4(arg0 + 0x14);
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x24) | 2;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0;
    return temp_r0;
}
