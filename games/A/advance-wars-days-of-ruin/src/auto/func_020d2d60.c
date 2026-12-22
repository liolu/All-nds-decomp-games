#include "m2c.h"

M2C_UNK func_020a3100();                     /* extern */
s32 func_020a32a8();                                /* extern */

void func_020d2d60(M2C_UNK arg0) {
    if (func_020a32a8() != 0) {
        return;
    }
    func_020a3100(arg0);
}
