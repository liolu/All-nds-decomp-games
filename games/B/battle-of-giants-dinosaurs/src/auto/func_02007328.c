/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020072c0();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */

s32 func_02007328(s32 arg0) {
    func_020072c0(arg0 + 0x18);
    func_0203b81c(arg0);
    return arg0;
}
