/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020178ec();                            /* extern */
M2C_UNK func_020178fc();                         /* extern */

s32 func_020178d8(s32 arg0) {
    func_020178ec();
    func_020178fc(arg0 + 0xC);
    return arg0;
}
