#include "m2c.h"

s32 func_020c65ec();                         /* extern */
M2C_UNK func_020c6634();                /* extern */

void func_020c6608(M2C_UNK arg0, s32 arg1) {
    func_020c6634(arg0, arg1 + func_020c65ec());
    func_020c65ec(arg0);
}
