/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206bcdc(); /* extern */
M2C_UNK func_020850fc();                /* extern */

void func_0206bd64(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp0;

    if (func_0206bcdc(arg0, &sp0, arg1, 1) == 0) {
        return;
    }
    func_020850fc(sp0, arg2);
}
