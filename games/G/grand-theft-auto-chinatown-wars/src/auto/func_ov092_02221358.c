/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov092_02221378();              /* extern */

s32 func_ov092_02221358(s32 arg0, s32 arg1) {
    func_ov092_02221378();
    func_ov092_02221378(arg0 + 4, arg1);
    func_ov092_02221378(arg0 + 8, arg1);
    return arg0;
}
