/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210b208();                            /* extern */
M2C_UNK func_0210b2f4();                            /* extern */

void func_0210b1f0(s32 arg0, s32 arg1) {
    if ((arg0 == 0) || (arg1 == 0)) {
        func_0210b2f4();
        return;
    }
    func_0210b208();
}
