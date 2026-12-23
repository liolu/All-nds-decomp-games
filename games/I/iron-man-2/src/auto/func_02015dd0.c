/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02015920();                         /* extern */
M2C_UNK func_02018e80();                         /* extern */

s32 func_02015dd0(s32 arg0) {
    func_02015920(arg0 + 0x64);
    func_02018e80(arg0);
    func_02009958(arg0);
    return arg0;
}
