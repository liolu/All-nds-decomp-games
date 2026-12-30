#include "m2c.h"

M2C_UNK func_02004f08();                         /* extern */
M2C_UNK func_02025d78();                         /* extern */
M2C_UNK func_0203016c();                         /* extern */
M2C_UNK func_0206558c();                         /* extern */
M2C_UNK func_02091204();                         /* extern */

s32 func_ov031_021fd6dc(s32 arg0) {
    func_02091204(arg0 + 0x640);
    func_0203016c(arg0 + 0x2A8);
    func_02025d78(arg0 + 0xC);
    func_0206558c(arg0);
    func_02004f08(arg0);
    return arg0;
}
