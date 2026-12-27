#include "m2c.h"

s32 func_020c641c();                                /* extern */
M2C_UNK func_020c6458(s32);                         /* extern */

void func_020c643c(s32 arg0) {
    func_020c6458(arg0 + func_020c641c());
    func_020c641c();
}
