#include "m2c.h"

M2C_UNK func_02086844();                /* extern */
M2C_UNK func_02086878();                /* extern */
M2C_UNK func_020868ac();                /* extern */
M2C_UNK func_020bef44();                     /* extern */
s32 func_020c8054();                             /* extern */

void func_020c8d0c(s32 arg0) {
    func_02086844(arg0, 0);
    func_02086878(arg0, 0);
    func_020868ac(arg0 - 0xE1, 0);
    if (func_020c8054(arg0) == 0) {
        return;
    }
    func_020bef44(8);
}
