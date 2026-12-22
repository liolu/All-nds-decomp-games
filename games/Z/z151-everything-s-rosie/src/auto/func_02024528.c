/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02006fa0();                            /* extern */
s32 func_02023af8();                                /* extern */
M2C_UNK func_02023dec();                            /* extern */
M2C_UNK func_02023ef4();                            /* extern */

void func_02024528(void *arg0) {
    func_02023dec();
    if (func_02023af8() == 3) {
        do {
            func_02006fa0();
        } while (func_02023af8() == 3);
    }
    func_02023ef4();
    func_02006fa0();
    M2C_FIELD(arg0, s32 *, 0x1A4) = 4;
}
