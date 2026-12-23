/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_0200ba94();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_0206d2dc();                         /* extern */

s32 func_020188b4(s32 arg0) {
    func_02004f38(arg0 + 0x160);
    func_0200ba94(arg0 + 0xC4);
    func_0206d2dc(arg0);
    func_0203b81c(arg0);
    return arg0;
}
