#include "m2c.h"

s32 func_020ae064();                         /* extern */
M2C_UNK func_020ae0ac();                /* extern */

void func_020ae080(M2C_UNK arg0, s32 arg1) {
    func_020ae0ac(arg0, arg1 + func_020ae064());
    func_020ae064(arg0);
}
