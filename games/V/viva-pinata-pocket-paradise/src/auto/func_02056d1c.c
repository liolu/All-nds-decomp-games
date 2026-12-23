/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02028654();          /* extern */
M2C_UNK func_02056e98();       /* extern */

s32 func_02056d1c(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x244) = arg1;
    if (arg1 != 0) {
        func_02056e98(arg0, 0x20, 0, 1);
        func_02056e98(arg0, 0x20, 0, 0);
    } else {
        func_02056e98(arg0, 0x10, 0, 1);
    }
    func_02028654(-1, -1, -1, -1);
    return 1;
}
