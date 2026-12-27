#include "m2c.h"

s32 func_020997c8();                         /* extern */
M2C_UNK func_02099810();                /* extern */

void func_020997e4(M2C_UNK arg0, s32 arg1) {
    func_02099810(arg0, arg1 + func_020997c8());
    func_020997c8(arg0);
}
