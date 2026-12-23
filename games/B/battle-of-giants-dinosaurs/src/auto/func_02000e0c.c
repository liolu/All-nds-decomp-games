/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000e24();                         /* extern */
M2C_UNK func_020084c4();                         /* extern */

s32 func_02000e0c(s32 arg0) {
    func_020084c4(arg0 + 0x18);
    func_02000e24(arg0 + 8);
    return arg0;
}
