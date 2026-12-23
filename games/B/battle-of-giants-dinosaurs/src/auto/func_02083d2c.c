/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02083d44();                         /* extern */
M2C_UNK func_02083d98();                         /* extern */

s32 func_02083d2c(s32 arg0) {
    func_02083d98(arg0 + 0x3C);
    func_02083d44(arg0 + 0x1C);
    return arg0;
}
