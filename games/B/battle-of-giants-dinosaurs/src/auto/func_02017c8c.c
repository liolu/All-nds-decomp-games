/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02017c28();                         /* extern */
M2C_UNK func_02017c68();                         /* extern */

s32 func_02017c8c(s32 arg0) {
    func_02017c68(arg0 + 0x14);
    func_02017c28(arg0);
    return arg0;
}
