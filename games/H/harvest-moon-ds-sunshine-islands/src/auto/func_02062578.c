#include "m2c.h"

M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_02062abc();                            /* extern */

s32 func_02062578(s32 arg0) {
    func_02062abc();
    func_02029180(arg0);
    return arg0;
}
