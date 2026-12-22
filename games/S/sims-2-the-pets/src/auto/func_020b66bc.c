/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b6404();                     /* extern */
s32 func_020bd0bc();       /* extern */

void func_020b66bc(M2C_UNK arg0) {
    if (func_020bd0bc(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        func_020b6404(1);
    } while (func_020bd0bc(0xD, arg0, 0) != 0);
}
