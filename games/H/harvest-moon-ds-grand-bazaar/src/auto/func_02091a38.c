#include "m2c.h"

M2C_UNK func_01ff83b0();                /* extern */
M2C_UNK func_01ff8558(); /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_02091a78();                            /* extern */

void func_02091a38(void) {
    func_01ff83b0(func_0205a0ec(), 0);
    func_01ff8558(func_0205a0ec(), 0x25, 0xA0, 8);
    func_01ff8558(func_0205a0ec(), 0xF, 0xE8, 0xB4);
    func_02091a78();
}
