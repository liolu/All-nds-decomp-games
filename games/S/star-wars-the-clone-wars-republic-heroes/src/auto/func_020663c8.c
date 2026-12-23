/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02058ff8();                             /* extern */
M2C_UNK func_020663ac();               /* extern */

void func_020663c8(s32 arg0, s32 arg1) {
    func_020663ac(arg0, arg1, func_02058ff8(arg1));
}
