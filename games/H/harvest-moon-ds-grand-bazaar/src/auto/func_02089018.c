#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */

void func_02089018(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02087f18();
        return;
    }
    func_02087eb4(1);
}
