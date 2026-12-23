/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0209555c();                            /* extern */

s32 func_0201de00(s32 arg0) {
    func_0209555c();
    func_02008000(arg0);
    return arg0;
}
