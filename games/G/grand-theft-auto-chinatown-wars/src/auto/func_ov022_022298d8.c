/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov022_02228e44();                   /* extern */
M2C_UNK func_ov022_02229458();                   /* extern */

s32 func_ov022_022298d8(s32 arg0) {
    func_ov022_02229458(arg0 + 8);
    func_ov022_02228e44(arg0);
    func_02001870(arg0);
    return arg0;
}
