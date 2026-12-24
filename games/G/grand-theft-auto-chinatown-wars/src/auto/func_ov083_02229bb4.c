/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov083_0222579c();
void func_ov083_02229bb4(void *arg0, s32 arg1, s32 arg2) {
    func_ov083_0222579c(arg0 + 0x160 + (M2C_FIELD(arg0, s32 *, 0x180) * 8), arg1, arg2);
    M2C_FIELD(arg0, s32 *, 0x180) = (s32) (M2C_FIELD(arg0, s32 *, 0x180) + 1);
}
