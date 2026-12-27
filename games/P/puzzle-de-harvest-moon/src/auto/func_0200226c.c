#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */

void func_0200226c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020011dc();
        return;
    }
    func_02001178(1);
}
