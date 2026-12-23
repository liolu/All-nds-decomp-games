/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ffae40();                         /* extern */
M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0200fde0();                         /* extern */

s32 func_02013384(s32 arg0) {
    func_01ffae40(arg0 + 0x28);
    func_0200fde0(arg0);
    func_0200871c(arg0);
    return arg0;
}
