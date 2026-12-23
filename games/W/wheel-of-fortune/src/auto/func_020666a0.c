/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0205c7a8();                         /* extern */
M2C_UNK func_0205d140();                         /* extern */

s32 func_020666a0(s32 arg0) {
    func_0205d140(arg0 + 0x1C);
    func_0205c7a8(arg0);
    func_02008000(arg0);
    return arg0;
}
