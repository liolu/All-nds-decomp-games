#include "m2c.h"

extern void *data_020ec364;

void func_020859c4(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = arg0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(data_020ec364, s32 *, 4);
}
