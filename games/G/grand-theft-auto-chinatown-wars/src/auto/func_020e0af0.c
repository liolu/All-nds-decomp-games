/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ea7a8();
void func_020e0af0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020ea7a8(arg0, arg1, arg2, arg3, /* extra? */ arg4);
    if (arg3 == 0x10) {
        M2C_FIELD(arg0, s8 *, 0x4FC) = 0;
    }
}
