/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200b050();
void func_0200ad80(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s16 *, 0x50) = (s16) (arg2 + M2C_FIELD(arg0, u16 *, 0x48));
    func_0200b050((s32) arg0, arg1, arg2);
}
