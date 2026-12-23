/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021155e8();               /* extern */

s32 func_02117024(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_021155e8(arg1, M2C_FIELD(arg0, s32 *, 0x28) + arg2, arg3);
    return 0;
}
