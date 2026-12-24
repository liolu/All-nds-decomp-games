/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020602d4();
void *func_02060284(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s8 *, 0x14)  = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0x1000;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    func_020602d4((s32) arg0);
    return arg0;
}
