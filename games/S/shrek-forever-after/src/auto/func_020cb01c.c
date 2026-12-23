/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007b70();                         /* extern */
M2C_UNK func_020a37f8();                         /* extern */
M2C_UNK func_020ad184();                         /* extern */

s32 func_020cb01c(s32 arg0) {
    func_020ad184(arg0 + 0x2D);
    func_020a37f8(arg0 + 0x2C);
    func_02007b70(arg0);
    return arg0;
}
