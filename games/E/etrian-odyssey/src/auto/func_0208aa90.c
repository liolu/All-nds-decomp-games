#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
M2C_UNK func_02051524(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020516f0(M2C_UNK, M2C_UNK);            /* extern */
s32 func_020517d4();                                /* extern */

void func_0208aa90(M2C_UNK arg0, s32 arg1) {
    if (arg1 == 1) {
        if (func_020517d4() != 0) {
            return;
        }
        func_020516f0(arg0, 1);
        func_02051524(arg0, 1);
        return;
    }
    func_02006c74();
}
