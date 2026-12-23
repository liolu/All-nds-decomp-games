/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_02048894();                            /* extern */

s32 func_02005140(s32 arg0) {
    func_02048894();
    func_02008784(arg0);
    return arg0;
}
