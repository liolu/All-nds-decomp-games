/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d4();
void func_020a6cb4(s32 arg0, void *arg1) {
    s32 sp0[2];
    s16 temp_r4;
    s16 temp_r5;
    void **temp_r0;

    M2C_FIELD(sp0, s16 *, 0) = (s16) (((s32) M2C_FIELD(arg1, s32 *, 8) >> 0xC) * 0xB6);
    temp_r4                  = M2C_FIELD(sp0, s16 *, 0);
    M2C_FIELD(sp0, s16 *, 2) = (s16) (((s32) M2C_FIELD(arg1, s32 *, 4) >> 0xC) * 0xB6);
    temp_r5                  = M2C_FIELD(sp0, s16 *, 2);
    M2C_FIELD(sp0, s16 *, 4) = (s16) (0xB6 * ((s32) M2C_FIELD(arg1, s32 *, 0) >> 0xC));
    temp_r0                  = (void **) func_020a74d4(arg0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s16, s16, s16), 0x48)(temp_r0, M2C_FIELD(sp0, s16 *, 4), temp_r5, temp_r4);
}
