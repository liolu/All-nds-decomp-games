#include "m2c.h"

void func_0205f630(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x49C) = (s16) arg1;
    }
    if (arg2 > 0) {
        M2C_FIELD(arg0, s16 *, 0x49E) = (s16) arg2;
    }
}
