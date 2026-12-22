/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_02044f64(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg1;
        M2C_FIELD(arg0, s32 *, 0x20) = arg2;
        M2C_FIELD(arg0, s32 *, 0x18) = arg3;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg4;
    }
}
