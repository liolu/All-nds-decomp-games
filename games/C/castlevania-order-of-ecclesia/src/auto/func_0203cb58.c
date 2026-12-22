#include "m2c.h"

M2C_UNK func_02028d00();                     /* extern */
s32 func_0203c85c();                                /* extern */

void func_0203cb58(M2C_UNK arg0) {
    if (func_0203c85c() == 0) {
        return;
    }
    func_02028d00(arg0);
}
