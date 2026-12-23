/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020552a8();           /* extern */

s32 func_02051a78(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    func_020552a8(M2C_FIELD(arg0, s32 *, 0x28) + arg2, arg1, arg3);
    return 0;
}
