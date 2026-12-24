/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02006270();
void func_0200629c();
void *func_0200624c(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x3E35) = arg1;
    M2C_FIELD(arg0, s8 *, 0x3E35) = arg1;
    M2C_FIELD(arg0, s8 *, 0x3E34) = 0;
    func_02006270((s32) arg0, 0);
    func_0200629c((s32) arg0);
    return arg0;
}
