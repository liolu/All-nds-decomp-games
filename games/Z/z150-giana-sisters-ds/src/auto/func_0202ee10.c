/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012414();                         /* extern */
M2C_UNK func_0202e8b8();                         /* extern */
M2C_UNK func_0202fe18();                         /* extern */
M2C_UNK func_020396ec();                         /* extern */
M2C_UNK func_020423f0();                         /* extern */

s32 func_0202ee10(s32 arg0) {
    func_0202e8b8(arg0 + 0x120);
    func_0202fe18(arg0 + 0x108);
    func_02012414(arg0 + 4);
    func_020423f0(arg0);
    func_020396ec(arg0);
    return arg0;
}
