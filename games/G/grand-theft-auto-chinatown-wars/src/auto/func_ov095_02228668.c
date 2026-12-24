/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov095_022277ac();                   /* extern */
M2C_UNK func_ov095_02227efc();                   /* extern */

s32 func_ov095_02228668(s32 arg0) {
    func_ov095_02227efc(arg0 + 8);
    func_ov095_022277ac(arg0);
    func_02001870(arg0);
    return arg0;
}
