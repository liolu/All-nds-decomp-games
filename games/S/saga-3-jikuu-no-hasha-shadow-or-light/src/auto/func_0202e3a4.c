/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020306d0();                         /* extern */
M2C_UNK func_0204e2f4();                         /* extern */

s32 func_0202e3a4(s32 arg0) {
    func_020306d0(arg0 + 4);
    func_0204e2f4(arg0);
    return arg0;
}
