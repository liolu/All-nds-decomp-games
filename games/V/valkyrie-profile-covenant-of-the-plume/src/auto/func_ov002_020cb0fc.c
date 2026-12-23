#include "m2c.h"

void *func_ov002_020cb0fc(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r0 != 0) {
        return arg1 + temp_r0;
    }
    return NULL;
}
