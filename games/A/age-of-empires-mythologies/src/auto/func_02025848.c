/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020209a0();                         /* extern */
M2C_UNK func_02025940();                            /* extern */
M2C_UNK func_020259d0();                         /* extern */

s32 func_02025848(s32 arg0) {
    func_02025940();
    func_020209a0(arg0 + 0x14);
    func_020259d0(arg0 + 4);
    return arg0;
}
