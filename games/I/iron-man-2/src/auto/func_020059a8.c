/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02040454();                            /* extern */

s32 func_020059a8(s32 arg0) {
    func_02040454();
    func_02009958(arg0);
    return arg0;
}
