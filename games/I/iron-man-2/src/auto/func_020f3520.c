/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020f353c();                            /* extern */
M2C_UNK func_020f386c();                         /* extern */
M2C_UNK func_020f3884();                         /* extern */

s32 func_020f3520(s32 arg0) {
    func_020f353c();
    func_020f386c(arg0 + 0x10);
    func_020f3884(arg0);
    return arg0;
}
