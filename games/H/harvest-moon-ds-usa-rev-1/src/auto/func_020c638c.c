#include "m2c.h"

s32 func_020c636c();                                /* extern */
M2C_UNK func_020c63a8(s32);                         /* extern */

void func_020c638c(s32 arg0) {
    func_020c63a8(arg0 + func_020c636c());
    func_020c636c();
}
