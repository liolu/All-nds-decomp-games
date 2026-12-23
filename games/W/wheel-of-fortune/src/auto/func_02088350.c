/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02092cfc();                            /* extern */

s32 func_02088350(s32 arg0) {
    func_02092cfc();
    func_02008000(arg0);
    return arg0;
}
