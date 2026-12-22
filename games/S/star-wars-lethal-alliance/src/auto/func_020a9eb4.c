#include "m2c.h"

void func_020a9eb4(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0) + (M2C_FIELD(arg1, s32 *, 4) * 4);
}
