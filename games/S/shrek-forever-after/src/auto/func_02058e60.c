/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020581dc();                         /* extern */
M2C_UNK func_02059560();                         /* extern */

s32 func_02058e60(s32 arg0) {
    func_02059560(arg0 + 0x40);
    func_020581dc(arg0 + 4);
    return arg0;
}
