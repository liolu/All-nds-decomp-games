#include "m2c.h"

s32 func_020a70c4();                                /* extern */
M2C_UNK func_020a7568();                     /* extern */

void func_020a75a4(M2C_UNK arg0) {
    if (func_020a70c4() != 0) {
        return;
    }
    func_020a7568(arg0);
}
