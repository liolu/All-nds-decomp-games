/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02009808();                         /* extern */
M2C_UNK func_020da2f8();                         /* extern */

s32 func_0200efa0(s32 arg0) {
    func_02009808(arg0 + 0x28);
    func_020da2f8(arg0 + 0x34);
    func_0200871c(arg0);
    return arg0;
}
