#include "m2c.h"

s32 func_020946d0();                                /* extern */
M2C_UNK func_020947ac();                            /* extern */
M2C_UNK func_02094860();                            /* extern */
M2C_UNK func_02095fd4();                            /* extern */
M2C_UNK func_020d472c();                            /* extern */

void func_020947d0(s32 *arg0) {
    if (*arg0 == 0) {
        return;
    }
    *arg0 = 0;
    if (func_020946d0() == 0) {
        func_020947ac();
        func_02095fd4();
        func_02094860();
    }
    func_020d472c();
}
