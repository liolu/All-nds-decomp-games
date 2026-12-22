/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02002878();                         /* extern */
M2C_UNK func_02018698();                            /* extern */

s32 func_02020b24(s32 arg0) {
    func_02018698();
    func_02002878(arg0);
    return arg0;
}
