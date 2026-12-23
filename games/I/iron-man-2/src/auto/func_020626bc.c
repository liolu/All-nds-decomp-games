/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02040414();                         /* extern */
M2C_UNK func_020625dc();                         /* extern */
M2C_UNK func_020625f4();                         /* extern */

s32 func_020626bc(s32 arg0) {
    func_020625dc(arg0 + 0x14);
    func_020625f4(arg0 + 4);
    func_02040414(arg0);
    return arg0;
}
