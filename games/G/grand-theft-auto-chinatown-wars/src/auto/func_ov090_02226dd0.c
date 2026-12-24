/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov090_02226954();                   /* extern */
M2C_UNK func_ov090_02226d4c();                   /* extern */

s32 func_ov090_02226dd0(s32 arg0) {
    func_ov090_02226954(arg0 + 0x40);
    func_02002a58(arg0 + 0x38);
    func_ov090_02226d4c(arg0);
    return arg0;
}
