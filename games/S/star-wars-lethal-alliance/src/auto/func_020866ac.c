#include "m2c.h"

extern s32 *data_020ec358;

void func_020866ac(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = arg0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) *data_020ec358;
}
