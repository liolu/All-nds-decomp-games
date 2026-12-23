/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040730();               /* extern */
M2C_UNK func_0206ff68();                            /* extern */

s32 func_0206ff04(s32 arg0) {
    func_0206ff68();
    func_02040730(0, arg0, 0x64);
    return arg0;
}
