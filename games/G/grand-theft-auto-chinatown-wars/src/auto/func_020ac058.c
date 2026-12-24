/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();                                /* extern */
M2C_UNK func_020cc5b0();               /* extern */

void func_020ac058(s32 arg0, s32 arg1, s32 arg2) {
    func_020cc5b0(func_020a74b8() + 0xD8, arg1, arg2);
}
