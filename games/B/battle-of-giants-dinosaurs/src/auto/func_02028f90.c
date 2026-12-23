/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008160();                         /* extern */
M2C_UNK func_02028b10();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_020532f0();                         /* extern */

s32 func_02028f90(s32 arg0) {
    func_02008160(arg0 + 0x144);
    func_020532f0(arg0 + 0xF8);
    func_02028b10(arg0);
    func_0203b81c(arg0);
    return arg0;
}
