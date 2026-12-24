/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov061_02222a08();                   /* extern */
M2C_UNK func_ov061_02222dbc();                   /* extern */

s32 func_ov061_02223340(s32 arg0) {
    func_ov061_02222dbc(arg0 + 8);
    func_ov061_02222a08(arg0);
    func_02001870(arg0);
    return arg0;
}
