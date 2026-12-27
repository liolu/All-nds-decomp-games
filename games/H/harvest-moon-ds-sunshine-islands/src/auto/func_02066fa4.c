#include "m2c.h"

M2C_UNK func_02037284();   /* extern */
s32 func_0206707c();                                /* extern */

void func_02066fa4(void *arg0) {
    if (func_0206707c() != 1) {
        func_02037284(6, 1, 0);
    }
    func_02037284(6, 1, 1);
    M2C_FIELD(arg0, s8 *, 0xA8) = 1;
}
