#include "m2c.h"

M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_0202ee78();                         /* extern */

s32 func_02062be0(s32 arg0) {
    func_0202ee78(arg0 + 4);
    func_02029180(arg0);
    return arg0;
}
