/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov014_022262f8();                   /* extern */
M2C_UNK func_ov014_022268ac();                   /* extern */

s32 func_ov014_022268e0(s32 arg0) {
    func_ov014_022268ac(arg0 + 8);
    func_ov014_022262f8(arg0);
    return arg0;
}
