/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_ov038_02226170();                   /* extern */
M2C_UNK func_ov038_02226548();                   /* extern */

s32 func_ov038_02226640(s32 arg0) {
    func_ov038_02226548(arg0 + 8);
    func_ov038_02226170(arg0);
    func_02001870(arg0);
    return arg0;
}
