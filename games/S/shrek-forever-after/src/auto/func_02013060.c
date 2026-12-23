/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02010510();                         /* extern */
M2C_UNK func_0202306c();                         /* extern */

s32 func_02013060(s32 arg0) {
    func_0202306c(arg0 + 0x1C);
    func_02010510(arg0);
    return arg0;
}
