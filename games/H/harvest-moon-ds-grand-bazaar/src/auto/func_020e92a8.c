#include "m2c.h"

M2C_UNK func_020e8b00();                     /* extern */
M2C_UNK func_020e8b7c();                            /* extern */

void func_020e92a8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020e8b7c();
        return;
    }
    func_020e8b00(1);
}
