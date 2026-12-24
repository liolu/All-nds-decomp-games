#include "m2c.h"

void func_02057afc(void *arg0, s32 *arg1, void *arg2) {
    void *temp_lr;

    temp_lr = M2C_FIELD((*arg1 + (M2C_FIELD(arg2, s8 *, 2) * 8)), s32 *, 4) + (M2C_FIELD(arg2, s16 *, 0) * 0x2C);
    M2C_FIELD(arg0, s32 *, 0) =
        (s32) ((M2C_FIELD(M2C_FIELD(temp_lr, void **, 8), s16 *, 0) + M2C_FIELD(arg2, s16 *, 4)) << 0xC);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) =
        (s32) ((M2C_FIELD(M2C_FIELD(temp_lr, void **, 8), s16 *, 4) + M2C_FIELD(arg2, s16 *, 6)) << 0xC);
}
