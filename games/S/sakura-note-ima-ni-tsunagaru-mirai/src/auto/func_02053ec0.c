#include "m2c.h"

s32 func_02053f08();
void func_02053ec0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_02053f08(arg0, arg1, arg2, arg3, arg4, M2C_FIELD(arg0, s32 *, 0x30F8), /* extra? */ arg5);
}
