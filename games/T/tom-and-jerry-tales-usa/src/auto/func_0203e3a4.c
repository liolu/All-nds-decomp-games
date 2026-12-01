#include "m2c.h"

s32 func_0203d058(s32);
s32 func_0203df40(s32);

s32 func_0203e3a4(void *arg0) {
    if (func_0203df40(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x20);
    }
    return func_0203d058(M2C_FIELD(arg0, s32 *, 0));
}
