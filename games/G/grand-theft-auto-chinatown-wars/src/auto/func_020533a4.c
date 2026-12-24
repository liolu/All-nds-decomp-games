/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053364();                            /* extern */

void func_020533a4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD54) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD58) = arg2;
    func_02053364();
}
