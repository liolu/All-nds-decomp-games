/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0203888c();                            /* extern */
M2C_UNK func_020453b0();                            /* extern */
s32 func_02045618();                         /* extern */

void func_02045540(M2C_UNK arg0) {
    if (func_02045618() == 0) {
        return;
    }
    do {
        func_020453b0();
        func_0203888c();
    } while (func_02045618(arg0) != 0);
}
