/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02002878();                         /* extern */
M2C_UNK func_02011b80();                            /* extern */

s32 func_02012a2c(s32 arg0) {
    func_02011b80();
    func_02002878(arg0);
    return arg0;
}
