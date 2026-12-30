#include "m2c.h"

M2C_UNK func_0206d5ec();                            /* extern */
M2C_UNK func_0206e48c();                      /* extern */

void func_02073b60(void *arg0) {
    func_0206d5ec();
    if (M2C_FIELD(arg0, u8 *, 0x9D0) != 0) {
        return;
    }
    func_0206e48c(arg0);
}
