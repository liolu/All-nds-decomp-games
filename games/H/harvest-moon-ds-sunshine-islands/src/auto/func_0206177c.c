#include "m2c.h"

M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_02061fac();                         /* extern */
M2C_UNK func_02062594();                         /* extern */

s32 func_0206177c(s32 arg0) {
    func_02061fac(arg0 + 0x38);
    func_02062594(arg0);
    func_02029180(arg0);
    return arg0;
}
