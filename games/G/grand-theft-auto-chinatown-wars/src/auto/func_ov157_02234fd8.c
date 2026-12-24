/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020545dc();                         /* extern */
M2C_UNK func_02070e58();                         /* extern */

s32 func_ov157_02234fd8(s32 arg0) {
    func_02070e58(arg0 + 0x300);
    func_020545dc(arg0);
    return arg0;
}
