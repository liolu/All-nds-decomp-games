/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003b00();    /* extern */
M2C_UNK func_020d6a4c();                         /* extern */

s32 func_020d69cc(s32 arg0) {
    M2C_UNK sp0;

    func_02003b00(arg0, 0x17C, 0, &sp0);
    func_020d6a4c(arg0);
    return arg0;
}
