/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b89f4();                         /* extern */
s32 func_ov097_022280b8();                       /* extern */
s32 func_ov097_022280dc();                          /* extern */

s32 func_ov097_02227868(s32 arg0) {
    if (func_ov097_022280dc() != 0) {
        func_020ad194(arg0 + 0x40);
    }
    if (func_ov097_022280b8(arg0) != 0) {
        func_020b8618(arg0 + 0x38, 1);
        func_020b89f4(arg0 + 0x38);
        return 1;
    }
    return 0;
}
