/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010ad8();                            /* extern */
M2C_UNK func_02010ae8();                         /* extern */

s32 func_02010ac4(s32 arg0) {
    func_02010ad8();
    func_02010ae8(arg0 + 0xC);
    return arg0;
}
