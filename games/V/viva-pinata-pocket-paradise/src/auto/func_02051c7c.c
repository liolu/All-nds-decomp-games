/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();           /* extern */

void func_02051c7c(M2C_UNK arg0, s8 *arg1) {
    func_02076048(arg0, 0, 0);
    if (func_01ffba00() == 0) {
        *arg1 = 0;
    }
}
