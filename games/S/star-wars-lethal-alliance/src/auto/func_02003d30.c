#include "m2c.h"

extern s32 data_020ec334;

void func_02003d30(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    if (arg2 == 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) data_020ec334;
    }
}
