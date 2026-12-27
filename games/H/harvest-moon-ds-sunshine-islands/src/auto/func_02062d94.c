#include "m2c.h"

M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_020631c8();                         /* extern */

s32 func_02062d94(s32 arg0) {
    func_020631c8(arg0 + 4);
    func_02029180(arg0);
    return arg0;
}
