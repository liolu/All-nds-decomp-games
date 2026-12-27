#include "m2c.h"

M2C_UNK func_020b1df8();                            /* extern */
M2C_UNK func_020deb0c(void *);                      /* extern */

void func_020dead8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD4) != 0) {
        func_020b1df8();
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, s32 *, 4)    = -1;
    }
    func_020deb0c(arg0);
}
