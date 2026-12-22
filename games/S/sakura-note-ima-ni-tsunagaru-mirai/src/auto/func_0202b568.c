#include "m2c.h"

M2C_UNK func_01ffe80c();                     /* extern */
s32 func_020023bc();                                /* extern */

void func_0202b568(void *arg0, M2C_UNK arg1) {
    func_01ffe80c(arg1);
    M2C_FIELD(arg0, s32 *, 4) = func_020023bc();
}
