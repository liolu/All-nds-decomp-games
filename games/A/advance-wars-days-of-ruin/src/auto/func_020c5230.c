#include "m2c.h"

M2C_UNK func_01ffa6fc();                     /* extern */
s32 func_020761f8();                                /* extern */
s32 func_02076208();                                /* extern */
M2C_UNK func_02076244();                            /* extern */
M2C_UNK func_02086680();                         /* extern */

void func_020c5230(M2C_UNK arg0) {
    if (func_020761f8() != 0) {
        return;
    }
    if (func_02076208() != 0) {
        func_02086680(0xC000034D);
        func_02076244();
    }
    func_01ffa6fc(arg0);
}
