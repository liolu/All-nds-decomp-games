/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020310d0();                         /* extern */
M2C_UNK func_0204d9b0();                         /* extern */
M2C_UNK func_0204e2f4();                         /* extern */

s32 func_02030df0(s32 arg0) {
    func_0204d9b0(arg0 + 0x14);
    func_020310d0(arg0);
    func_0204e2f4(arg0);
    return arg0;
}
