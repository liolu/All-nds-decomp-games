/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201fdc8();                            /* extern */
M2C_UNK func_02020308();                            /* extern */
M2C_UNK func_020203fc();                            /* extern */
s32 func_02020628();                                /* extern */
M2C_UNK func_0203888c();                            /* extern */

void func_020205e4(void) {
    if (func_02020628() == 0) {
        return;
    }
    do {
        func_020203fc();
        func_02020308();
        func_0203888c();
        func_0201fdc8();
    } while (func_02020628() != 0);
}
