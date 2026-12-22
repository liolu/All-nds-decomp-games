/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021107e4();                            /* extern */
s32 func_021108d4(); /* extern */

void func_02110a04(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_021108d4() <= 0) {
        return;
    }
    do {
        func_021107e4();
    } while (func_021108d4(arg0, arg1, arg2, arg3) > 0);
}
