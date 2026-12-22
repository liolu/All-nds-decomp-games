#include "m2c.h"

M2C_UNK func_02015a40();            /* extern */
M2C_UNK func_020164a8();                            /* extern */
s32 func_020164b4();                                /* extern */

void func_02015cd8(M2C_UNK arg0) {
    if (func_020164b4() == 0) {
        func_020164a8();
    }
    func_02015a40(arg0, 2);
}
