#include "m2c.h"

M2C_UNK func_0206a17c();                            /* extern */

void func_02096a44(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0206a17c();
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
