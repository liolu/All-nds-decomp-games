/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02019034();                         /* extern */
M2C_UNK func_0204279c();                         /* extern */
M2C_UNK func_0209555c();                         /* extern */

s32 func_0201ba84(s32 arg0) {
    func_02019034(arg0 + 0x98);
    func_0204279c(arg0 + 0x70);
    func_0209555c(arg0);
    func_02008000(arg0);
    return arg0;
}
