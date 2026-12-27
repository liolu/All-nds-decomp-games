#include "m2c.h"

M2C_UNK func_ov003_0216eaa4();                   /* extern */
M2C_UNK func_ov003_0217017c(); /* extern */
s32 func_ov003_021702ac();                       /* extern */

void func_ov003_0217141c(s32 arg0) {
    if (func_ov003_021702ac(arg0 + 0x30) == 0) {
        return;
    }
    func_ov003_0217017c(arg0 + 0x30, 0, 0);
    func_ov003_0217017c(arg0 + 0x50, 0, 0);
    func_ov003_0216eaa4(arg0);
}
