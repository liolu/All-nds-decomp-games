/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0203a4b4();
void *func_0203a4e8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6) {
    s32 temp_r2;

    M2C_FIELD(arg0, s32 *, 0)    = arg2;
    M2C_FIELD(arg0, s32 *, 4)    = arg3;
    M2C_FIELD(arg0, s32 *, 8)    = arg4;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) *arg5;
    temp_r2                      = *arg6;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_0203a4b4((s32) arg0, arg1, temp_r2, arg3);
    return arg0;
}
