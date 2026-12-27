#include "m2c.h"

M2C_UNK func_020a30fc(M2C_UNK);                     /* extern */
s32 func_0214a80c();                                /* extern */

void func_020a3ed8(s32 arg0, M2C_UNK arg1) {
    if (func_0214a80c() == 0) {
        return;
    }
    func_020a30fc(arg1);
}
