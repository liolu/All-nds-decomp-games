#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_02025d78();                         /* extern */
M2C_UNK func_0206558c();                         /* extern */
M2C_UNK func_02089c14();                         /* extern */

s32 func_ov015_021fd6bc(s32 arg0) {
    func_02089c14(arg0 + 0x2CC);
    func_02025d78(arg0 + 0xC);
    func_0206558c(arg0);
    func_02004f08(arg0);
    return arg0;
}
