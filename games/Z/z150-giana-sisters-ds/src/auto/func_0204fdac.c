/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020396ec();                         /* extern */
M2C_UNK func_020500bc();                            /* extern */

s32 func_0204fdac(s32 arg0) {
    func_020500bc();
    func_020396ec(arg0);
    return arg0;
}
