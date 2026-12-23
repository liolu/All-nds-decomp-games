/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02039164();                            /* extern */

s32 func_0203bf00(s32 arg0) {
    func_02039164();
    func_02008784(arg0);
    return arg0;
}
