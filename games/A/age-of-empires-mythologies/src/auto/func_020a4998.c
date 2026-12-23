/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_020a4f3c();                         /* extern */
M2C_UNK func_020ccb04();                         /* extern */

s32 func_020a4998(s32 arg0) {
    func_020a4f3c(arg0 + 0x3C);
    func_020ccb04(arg0);
    func_02004634(arg0);
    return arg0;
}
