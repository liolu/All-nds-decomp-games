#include "m2c.h"

M2C_UNK func_02028d00();                     /* extern */
s32 func_0203b7e4();                                /* extern */

void func_0203ba38(M2C_UNK arg0) {
    if (func_0203b7e4() == 0) {
        return;
    }
    func_02028d00(arg0);
}
