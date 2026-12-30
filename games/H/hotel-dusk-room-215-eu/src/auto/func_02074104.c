#include "m2c.h"

M2C_UNK func_0206d96c();                            /* extern */
M2C_UNK func_0206e80c();                      /* extern */

void func_02074104(void *arg0) {
    func_0206d96c();
    if (M2C_FIELD(arg0, u8 *, 0x9D0) != 0) {
        return;
    }
    func_0206e80c(arg0);
}
