/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02028720();
s32 func_02028ae0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];
    s32 temp_r3;
    void *temp_r0;
    void *temp_r3_2;

    temp_r3                  = arg2 + arg3;
    (*(s32 *) sp0)           = arg2;
    M2C_FIELD(sp0, s32 *, 4) = temp_r3;
    func_02028720(arg0, arg1, sp0, temp_r3);
    temp_r3_2 = *(M2C_UNK *) arg1;
    if (temp_r3_2 != 0) {
        *(M2C_UNK *) arg1 = (void *) M2C_FIELD(temp_r3_2, void **, 0xC);
    }
    if (temp_r3_2 == 0) {
        return 0;
    }
    M2C_FIELD(temp_r3_2, s32 *, 0)     = (*(s32 *) sp0);
    M2C_FIELD(temp_r3_2, s32 *, 4)     = (s32) (M2C_FIELD(sp0, s32 *, 4) - (*(s32 *) sp0));
    M2C_FIELD(temp_r3_2, s32 *, 8)     = 0;
    M2C_FIELD(temp_r3_2, void **, 0xC) = NULL;
    temp_r0                            = *(M2C_UNK *) arg0;
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, void **, 8) = temp_r3_2;
    }
    M2C_FIELD(temp_r3_2, void **, 0xC) = (void *) *(M2C_UNK *) arg0;
    M2C_FIELD(temp_r3_2, s32 *, 8)     = 0;
    *(M2C_UNK *) arg0                  = temp_r3_2;
    return 1;
}
