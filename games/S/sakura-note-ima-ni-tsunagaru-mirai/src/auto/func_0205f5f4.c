#include "m2c.h"

s32 func_0205f670();
void func_0205f5f4(void *arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4) {
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x496) = -1;
    M2C_FIELD(arg0, s16 *, 0x498) = (s16) func_0205f670(arg0, arg1, arg2);
    M2C_FIELD(arg0, s16 *, 0x49A) = arg3;
    M2C_FIELD(arg0, s16 *, 0x494) = arg4;
}
