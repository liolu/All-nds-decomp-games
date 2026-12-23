/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_020d8324();                         /* extern */
M2C_UNK func_020d834c();                            /* extern */

s32 func_020d8308(s32 arg0) {
    func_020d834c();
    func_020d8324(arg0);
    func_0203a15c(arg0 + 8);
    return arg0;
}
