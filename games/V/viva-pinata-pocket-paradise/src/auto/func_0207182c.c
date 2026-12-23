/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020717fc();                            /* extern */
M2C_UNK func_02071818();                            /* extern */

void func_0207182c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        func_02071818();
        return;
    }
    func_020717fc();
}
