/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f9aac(void *arg0, void *arg1, s16 arg2) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5                                                             = M2C_FIELD(arg0, s32 *, 0xD4) * 0xC;
    temp_r4                                                             = arg0 + temp_r5;
    *(s32 *) ((s8 *) arg0 + temp_r5)                                    = M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(temp_r4, s32 *, 4)                                        = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(temp_r4, s32 *, 8)                                        = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xD4) * 2)), s16 *, 0xB4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD4)                                        = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + 1);
}
