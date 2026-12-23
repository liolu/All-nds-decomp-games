/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020066c4();                         /* extern */
M2C_UNK func_02008784();                         /* extern */

s32 func_020595c8(s32 arg0) {
    func_020066c4(arg0 + 0x24);
    func_02008784(arg0);
    return arg0;
}
