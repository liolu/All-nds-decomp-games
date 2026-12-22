/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02046694();                     /* extern */
M2C_UNK func_02046b6c();            /* extern */
s32 func_02046be0();                                /* extern */

void func_020468d0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02046be0() == 0) {
        return;
    }
    func_02046b6c(arg0, arg1);
    func_02046694(arg0);
}
