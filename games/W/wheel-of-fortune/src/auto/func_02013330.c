/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0201300c();                         /* extern */
M2C_UNK func_020162b0();                         /* extern */

s32 func_02013330(s32 arg0) {
    func_0201300c(arg0 + 0x68);
    func_020162b0(arg0);
    func_02008000(arg0);
    return arg0;
}
