/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003bb4();                         /* extern */
M2C_UNK func_0201afb4();                         /* extern */

s32 func_0201abb4(s32 arg0) {
    func_0201afb4(arg0 + 0x18);
    func_02003bb4(arg0 + 8);
    return arg0;
}
