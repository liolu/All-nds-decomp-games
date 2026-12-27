#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0200b78c();                     /* extern */
s32 func_0202dc7c();                                /* extern */
M2C_UNK func_0205a06c();                     /* extern */

void func_020a3f58(void) {
    if (func_0202dc7c() == 0) {
        return;
    }
    func_0205a06c(0);
    func_0200b78c(0);
    func_0200b150(0);
    func_0200b290(1, 0);
    func_0200b290(3, 0);
    func_0200b150(1);
}
