/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov026_02221098();                   /* extern */
M2C_UNK func_ov026_02221140();                   /* extern */

s32 func_ov026_022211d0(s32 arg0) {
    func_ov026_02221140(arg0 + 8);
    func_ov026_02221098(arg0);
    func_02001870(arg0);
    return arg0;
}
