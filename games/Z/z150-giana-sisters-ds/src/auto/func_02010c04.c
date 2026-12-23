/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012414();                         /* extern */
M2C_UNK func_0202f010();                         /* extern */
M2C_UNK func_020396ec();                         /* extern */

s32 func_02010c04(s32 arg0) {
    func_02012414(arg0 + 8);
    func_0202f010(arg0);
    func_020396ec(arg0);
    return arg0;
}
