#include "m2c.h"

M2C_UNK func_02063df0();                            /* extern */

void func_020690a0(s32 arg0, s32 *arg1) {
    if (*arg1 == 0) {
        return;
    }
    func_02063df0();
    *arg1 = 0;
}
