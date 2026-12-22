#include "m2c.h"

void func_0201ca64(void *arg0, void *arg1) {
    if (arg0 == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
}
