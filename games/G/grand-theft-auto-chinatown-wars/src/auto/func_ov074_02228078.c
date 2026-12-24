/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_ov074_022280c8();                       /* extern */
M2C_UNK func_ov074_022280d4();                   /* extern */
s32 func_ov074_02228120();                       /* extern */
M2C_UNK func_ov074_0222812c();                   /* extern */

void func_ov074_02228078(s32 arg0) {
    if (func_ov074_022280c8(arg0 + 0xCB8) != 0) {
        func_ov074_022280d4(arg0 + 0xCB8);
    }
    if (func_ov074_02228120(arg0 + 0xC78) != 0) {
        func_ov074_0222812c(arg0 + 0xC78);
    }
    if (func_020a74d8(arg0 + 0xD08) != 0) {
        func_020a72ac(arg0 + 0xD08, 0);
    }
}
