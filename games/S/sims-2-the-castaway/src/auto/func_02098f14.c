#include "m2c.h"

void func_02098f14(void *arg0, s32 arg1, s32 arg2) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0) < arg1) {
        M2C_FIELD(arg0, s32 *, 0) = arg1;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > arg2) {
        M2C_FIELD(arg0, s32 *, 0) = arg2;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < arg1) {
        M2C_FIELD(arg0, s32 *, 4) = arg1;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) > arg2) {
        M2C_FIELD(arg0, s32 *, 4) = arg2;
    }
}
