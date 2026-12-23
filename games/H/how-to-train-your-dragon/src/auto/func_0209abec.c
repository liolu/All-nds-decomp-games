/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020482f8();                         /* extern */
M2C_UNK func_0204870c();                         /* extern */

s32 func_0209abec(s32 arg0) {
    func_020482f8(arg0 + 0x10);
    func_0204870c(arg0 + 4);
    return arg0;
}
