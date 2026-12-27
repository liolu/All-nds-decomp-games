#include "m2c.h"

M2C_UNK func_020c6ee4();                            /* extern */
M2C_UNK func_020e8b00();                     /* extern */

void func_020e97d8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_020e8b00(9);
    func_020c6ee4();
}
