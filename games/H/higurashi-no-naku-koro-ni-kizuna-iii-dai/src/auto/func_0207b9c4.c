#include "m2c.h"

M2C_UNK func_02006564(M2C_UNK, s32 *, M2C_UNK);     /* extern */
M2C_UNK func_020bd614();                            /* extern */

void func_0207b9c4(s32 *arg0) {
    if (*arg0 != 0) {
        func_020bd614();
        *arg0 = 0;
    }
    func_02006564(0, arg0, 0x4C);
}
