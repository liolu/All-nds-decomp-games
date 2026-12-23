/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02088750();                            /* extern */
M2C_UNK func_0208883c();                            /* extern */

void func_02088738(s32 arg0, s32 arg1) {
    if ((arg0 == 0) || (arg1 == 0)) {
        func_0208883c();
        return;
    }
    func_02088750();
}
