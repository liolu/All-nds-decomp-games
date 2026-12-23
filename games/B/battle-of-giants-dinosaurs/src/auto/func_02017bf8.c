/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02017c0c();                            /* extern */
M2C_UNK func_02017c4c();                         /* extern */

s32 func_02017bf8(s32 arg0) {
    func_02017c0c();
    func_02017c4c(arg0 + 0x14);
    return arg0;
}
