#include "m2c.h"

void func_020a7248(void *arg0, s32 *arg1) {
    if (M2C_FIELD(arg0, u16 *, 6) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) *arg1;
    *arg1 += M2C_FIELD(arg0, u16 *, 6) * 8;
}
