/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b6404();                     /* extern */
s32 func_020bb2fc(); /* extern */

void func_020bb42c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_020bb2fc() <= 0) {
        return;
    }
    do {
        func_020b6404(0x400);
    } while (func_020bb2fc(arg0, arg1, arg2, arg3) > 0);
}
