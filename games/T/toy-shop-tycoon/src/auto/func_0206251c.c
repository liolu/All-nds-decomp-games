#include "m2c.h"

M2C_UNK func_02007cbc();                    /* extern */
M2C_UNK func_020624c4();       /* extern */

void func_0206251c(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020624c4(arg0, arg2, arg3);
    func_02007cbc(arg0, arg0 + arg1);
}
