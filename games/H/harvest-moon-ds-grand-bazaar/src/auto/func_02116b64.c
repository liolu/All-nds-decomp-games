#include "m2c.h"

s32 func_021182ec();                                /* extern */
s32 func_021195f8();                         /* extern */
M2C_UNK func_02119634();                     /* extern */

void func_02116b64(M2C_UNK arg0) {
    if (func_021182ec() == 0) {
        return;
    }
    if (func_021195f8(arg0) == 0) {
        return;
    }
    func_02119634(arg0);
}
