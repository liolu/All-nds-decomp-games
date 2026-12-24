#include "m2c.h"

s32 func_02049b6c();
void func_0204a81c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02049b6c(arg1, arg2, M2C_FIELD(arg0, s32 *, 0x3C), arg3, arg4, M2C_FIELD(arg0, s32 *, 0),
                  (s32) M2C_FIELD(arg0, u16 *, 0x5C));
}
