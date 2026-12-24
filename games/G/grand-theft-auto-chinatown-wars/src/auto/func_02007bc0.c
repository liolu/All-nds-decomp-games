/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007cb8(); /* extern */

void *func_02007bc0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, void **, 8) = arg1;
    M2C_FIELD(arg0, s8 *, 0xC)  = 0;
    func_02007cb8(arg0, M2C_FIELD(arg1, u8 *, 4) * 8, M2C_FIELD(arg1, u8 *, 5) * 8, arg2, arg3, arg4);
    return arg0;
}
