/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02012c58();                         /* extern */
M2C_UNK func_02016978();                         /* extern */
M2C_UNK func_02092cfc();                         /* extern */

s32 func_02017db8(s32 arg0) {
    func_02016978(arg0 + 0x5C);
    func_02012c58(arg0 + 0xC);
    func_02092cfc(arg0);
    func_02008000(arg0);
    return arg0;
}
