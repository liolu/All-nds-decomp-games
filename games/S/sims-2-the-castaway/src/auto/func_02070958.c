#include "m2c.h"

void func_02070958(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg1, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg1, s32 *, 8));
}
