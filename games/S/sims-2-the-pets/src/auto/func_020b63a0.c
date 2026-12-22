/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b6404();                     /* extern */
s32 func_020bd0bc();       /* extern */

void func_020b63a0(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020bd0bc(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        func_020b6404(arg1);
    } while (func_020bd0bc(0xE, arg0, 0) != 0);
}
