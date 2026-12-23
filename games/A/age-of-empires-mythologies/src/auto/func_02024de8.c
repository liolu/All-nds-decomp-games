/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02017fac();                         /* extern */
M2C_UNK func_020252a0();                            /* extern */
M2C_UNK func_02025590();                         /* extern */

s32 func_02024de8(s32 arg0) {
    func_020252a0();
    func_02017fac(arg0 + 0x14);
    func_02025590(arg0 + 8);
    return arg0;
}
