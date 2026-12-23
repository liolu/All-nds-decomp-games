/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020672ec();                    /* extern */
s32 func_02129a14();                        /* extern */

void func_0206230c(s32 arg0, s32 arg1, s32 arg2) {
    func_020672ec(arg0 + 0xC4, func_02129a14(0x64 * arg1, arg2));
}
