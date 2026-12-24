/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02075014();
void *func_02074fbc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02075014((s32) arg0);
    return arg0;
}
