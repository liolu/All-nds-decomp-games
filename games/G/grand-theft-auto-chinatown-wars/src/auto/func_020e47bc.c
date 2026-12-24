/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136d48();               /* extern */
M2C_UNK func_02136e14();               /* extern */

s32 func_020e47bc(s32 arg0) {
    func_02136d48(0, arg0, 0x10);
    func_02136e14(arg0 + 0x10, 0, 4);
    return arg0;
}
