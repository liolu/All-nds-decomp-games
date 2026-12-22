#include "m2c.h"

M2C_UNK func_02033780();             /* extern */
s16 func_020338d0();                    /* extern */

void func_020338a8(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0xC) = func_020338d0(arg0, arg1 + 4);
    func_02033780(arg0, arg1);
}
