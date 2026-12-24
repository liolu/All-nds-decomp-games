/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov097_0222730c();                /* extern */
M2C_UNK func_ov097_02227bb0();                /* extern */
s32 func_ov097_022280b8();                    /* extern */

void func_ov097_02227b7c(void *arg0) {
    func_020af454();
    if (func_ov097_022280b8(arg0) != 0) {
        func_020a719c(arg0 + 0x38, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    func_ov097_02227bb0(arg0 + 0x2A4);
    func_ov097_0222730c(arg0);
}
