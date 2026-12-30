#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02025d78();                         /* extern */
M2C_UNK func_02089c14();                         /* extern */

s32 func_ov042_021fd6a4(s32 arg0) {
    func_01ff987c(arg0 + 0x420);
    func_02089c14(arg0 + 0x2C4);
    func_02025d78(arg0 + 4);
    return arg0;
}
