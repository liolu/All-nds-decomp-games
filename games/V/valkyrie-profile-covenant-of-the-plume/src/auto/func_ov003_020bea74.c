#include "m2c.h"

void func_ov003_020bea74(void *arg0, s8 arg1, s16 arg2, s8 arg3, s32 arg4) {
    void *temp_lr;
    void *temp_r0;

    temp_lr                          = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_lr, s8 *, 0x2D0)  = arg1;
    M2C_FIELD(temp_lr, s16 *, 0x2CC) = arg2;
    temp_r0                          = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_r0, s8 *, 0x2D6)  = arg3;
    M2C_FIELD(temp_r0, s16 *, 0x2D2) = (s16) arg4;
}
