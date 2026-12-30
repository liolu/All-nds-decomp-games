#include "m2c.h"

void func_02094820();
void func_02094878(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6, u16 arg7) {
    M2C_FIELD(arg0, s32 *, 0x218) = arg5;
    func_02094820(arg0, arg1, arg2, arg3, arg4, arg6, arg7);
}
