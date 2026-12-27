#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_020c6ee4();                            /* extern */

void func_0208972c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_02087eb4(9);
    func_020c6ee4();
}
