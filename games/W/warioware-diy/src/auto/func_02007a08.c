/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020954f0();               /* extern */

void func_02007a08(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020954f0(arg2 + arg3, M2C_FIELD(arg0, s32 *, 4) + arg1, arg4);
}
