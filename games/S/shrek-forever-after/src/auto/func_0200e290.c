/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0200ea9c();                         /* extern */
M2C_UNK func_02010510();                         /* extern */

s32 func_0200e290(s32 arg0) {
    func_0200ea9c(arg0 + 0x20);
    func_02010510(arg0);
    func_0200871c(arg0);
    return arg0;
}
