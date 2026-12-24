/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02014914();
void func_0201115c(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {

    if ((M2C_FIELD(arg0, s32 *, 0x29AC) != 0) && (M2C_FIELD(arg0, u8 *, 0x2C85) != 0) && (arg2 != 0x38)) {
        func_02014914((s32) (arg0 + 0x2954), arg1, arg2, arg3, (s32) arg4, arg5);
    }
}
